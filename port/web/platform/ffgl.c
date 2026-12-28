/* Fixed-function OpenGL on WebGL 2: see GL/gl.h. Vertices between glBegin and
 * glEnd are transformed here and gathered, so that a run of sprites or letters
 * with the same texture is one draw call. */
#include <emscripten.h>
#include <GLES3/gl3.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define GL_ALPHA_TEST 0xBC0
#define GL_QUADS 7
#define GL_GEQUAL_ 0x206
#define GL_PROJECTION 0x1701
#define GL_MODELVIEW_MATRIX 0xBA6
#define GL_VERTEX_ARRAY_ 0x8074
#define GL_COLOR_ARRAY 0x8076
#define GL_TEXTURE_COORD_ARRAY 0x8078

void a2_host_canvas(int *w, int *h);
void a2_host_gl(void); /* makes the context */

typedef struct { float p[4], uv[2]; uint8_t c[4]; } vert;
typedef struct {
    uint8_t tex2d, blend, depth, alpha, cull, scissor, offset, depth_mask, fog;
    GLenum bs, bd, afunc, front, face;
    float aref, of, ou, color[4];
    GLuint tex;
} state;

static const state DEFAULTS = {.depth_mask = 1, .bs = GL_ONE, .bd = GL_ZERO, .afunc = GL_ALWAYS,
                               .front = GL_CCW, .face = GL_BACK, .color = {1, 1, 1, 1}};
static state cur, stack[8];
static int top;

/* What the context has, so that nothing is set twice */
static state set;
static GLuint used_prog, used_vao;
static struct { GLuint p; GLint mvp, ref, fogc, fogr; float r; int fog; } prog[8]; /* textured | alpha test << 1 | haze << 2 */
static float fog[5];
static int fog_id;
static GLuint dyn_vao, dyn_vbo;
static int ready, draws, last_draws;

/* Matrices, column by column */
static float mats[2][32][16];
static int depth[2], mode;

/* The vertices that wait to be drawn */
enum { MAXV = 12288 };
static vert batch[MAXV];
static int nbatch, batch_lines;
static GLenum begin_mode;
static vert prim[4];
static int nprim;
static float cur_uv[2];
static float mvp[16];

/* Pictures */
static struct { int w, h, samples; } want;
static struct { int w, h, samples; GLuint fbo, color, depth, rfbo, tex, half[4], hfbo[4]; } scene;
static int canvas_w, canvas_h, on_canvas, scene_used, view[4], box[4];

static uint8_t *textures; /* names made since the last reset */
static GLuint texcap;

static void mul(float *o, const float *a, const float *b)
{
    float r[16];
    for (int c = 0; c < 4; c++)
        for (int i = 0; i < 4; i++)
            r[c * 4 + i] = a[i] * b[c * 4] + a[4 + i] * b[c * 4 + 1] + a[8 + i] * b[c * 4 + 2] + a[12 + i] * b[c * 4 + 3];
    memcpy(o, r, sizeof r);
}
static float *m_top(int m) { return mats[m][depth[m]]; }

static GLuint shader(GLenum type, const char *src)
{
    GLuint s = glCreateShader(type);
    glShaderSource(s, 1, &src, NULL);
    glCompileShader(s);
    GLint ok = 0;
    glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[512] = "";
        glGetShaderInfoLog(s, sizeof log, NULL, log);
        fprintf(stderr, "ERROR: shader: %s\n", log);
    }
    return s;
}

static void setup(void)
{
    ready = 1;
    a2_host_gl();
    GLuint vs = shader(GL_VERTEX_SHADER,
        "#version 300 es\nlayout(location=0) in vec4 p; layout(location=1) in vec2 t; layout(location=2) in vec4 c;\n"
        "uniform mat4 m; out vec2 uv; out vec4 col; out float d; void main() { gl_Position = m * p; uv = t; col = c; d = gl_Position.w; }");
    for (int i = 0; i < 8; i++) {
        char src[768];
        snprintf(src, sizeof src,
                 "#version 300 es\nprecision mediump float; precision highp int; in highp vec2 uv; in vec4 col; in highp float d; out vec4 o;\n"
                 "uniform sampler2D s; uniform float r; uniform vec3 fc; uniform highp vec2 fr;\n"
                 "void main() { o = col%s;%s%s }",
                 i & 1 ? " * texture(s, uv)" : "", i & 2 ? " if (o.a <= r) discard;" : "",
                 i & 4 ? " o.rgb = mix(o.rgb, fc, clamp((d - fr.x) * fr.y, 0.0, 1.0));" : "");
        GLuint fs = shader(GL_FRAGMENT_SHADER, src);
        GLuint p = prog[i].p = glCreateProgram();
        glAttachShader(p, vs);
        glAttachShader(p, fs);
        glLinkProgram(p);
        glDeleteShader(fs);
        prog[i].mvp = glGetUniformLocation(p, "m");
        prog[i].ref = glGetUniformLocation(p, "r");
        prog[i].r = 0.0f;
        prog[i].fogc = glGetUniformLocation(p, "fc");
        prog[i].fogr = glGetUniformLocation(p, "fr");
    }
    glDeleteShader(vs);
    glGenVertexArrays(1, &dyn_vao);
    glGenBuffers(1, &dyn_vbo);
    glBindVertexArray(dyn_vao);
    glBindBuffer(GL_ARRAY_BUFFER, dyn_vbo);
    for (int i = 0; i < 3; i++)
        glEnableVertexAttribArray((GLuint)i);
    glVertexAttribPointer(0, 4, GL_FLOAT, 0, sizeof(vert), (void *)offsetof(vert, p));
    glVertexAttribPointer(1, 2, GL_FLOAT, 0, sizeof(vert), (void *)offsetof(vert, uv));
    glVertexAttribPointer(2, 4, GL_UNSIGNED_BYTE, 1, sizeof(vert), (void *)offsetof(vert, c));
    glBindVertexArray(0);
    set = DEFAULTS;
}

static void toggle(GLenum cap, uint8_t *have, uint8_t wanted)
{
    if (*have == wanted)
        return;
    *have = wanted;
    (wanted ? glEnable : glDisable)(cap);
}

static void target(void);

/* Brings the context to the state of `cur`, with this matrix. */
static void apply(const float *m)
{
    target();
    toggle(GL_BLEND, &set.blend, cur.blend);
    toggle(GL_DEPTH_TEST, &set.depth, cur.depth);
    toggle(GL_CULL_FACE, &set.cull, cur.cull);
    toggle(GL_SCISSOR_TEST, &set.scissor, cur.scissor);
    toggle(GL_POLYGON_OFFSET_FILL, &set.offset, cur.offset);
    if (set.depth_mask != cur.depth_mask)
        glDepthMask(set.depth_mask = cur.depth_mask);
    if (set.bs != cur.bs || set.bd != cur.bd)
        glBlendFunc(set.bs = cur.bs, set.bd = cur.bd);
    if (set.front != cur.front)
        glFrontFace(set.front = cur.front);
    if (set.face != cur.face)
        glCullFace(set.face = cur.face);
    if (set.of != cur.of || set.ou != cur.ou)
        glPolygonOffset(set.of = cur.of, set.ou = cur.ou);
    int textured = cur.tex2d && cur.tex;
    if (textured && set.tex != cur.tex)
        glBindTexture(GL_TEXTURE_2D, set.tex = cur.tex);
    int i = textured | (cur.alpha && cur.afunc != GL_ALWAYS) << 1 | cur.fog << 2;
    if (used_prog != prog[i].p)
        glUseProgram(used_prog = prog[i].p);
    glUniformMatrix4fv(prog[i].mvp, 1, 0, m);
    if (cur.fog && prog[i].fog != fog_id) {
        prog[i].fog = fog_id;
        glUniform3f(prog[i].fogc, fog[0], fog[1], fog[2]);
        glUniform2f(prog[i].fogr, fog[3], 1.0f / (fog[4] - fog[3]));
    }
    float r = cur.afunc == GL_GEQUAL_ ? cur.aref - 0.002f : cur.aref;
    if ((i & 2) && prog[i].r != r)
        glUniform1f(prog[i].ref, prog[i].r = r);
}

static void vao(GLuint v)
{
    if (used_vao != v)
        glBindVertexArray(used_vao = v);
}

static void flush(void)
{
    static const float ONE[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1};
    if (!nbatch)
        return;
    int n = nbatch;
    nbatch = 0;
    apply(ONE);
    vao(dyn_vao);
    glBindBuffer(GL_ARRAY_BUFFER, dyn_vbo);
    glBufferData(GL_ARRAY_BUFFER, (GLsizeiptr)(n * (int)sizeof(vert)), batch, GL_STREAM_DRAW);
    glDrawArrays(batch_lines ? GL_LINES : GL_TRIANGLES, 0, n);
    draws++;
}

/* State */

#define CHANGE(field, value)                                                                       \
    do {                                                                                           \
        if (cur.field != (value)) {                                                                \
            flush();                                                                               \
            cur.field = (value);                                                                   \
        }                                                                                          \
    } while (0)

static uint8_t *cap_of(GLenum cap)
{
    switch (cap) {
    case GL_TEXTURE_2D: return &cur.tex2d;
    case GL_BLEND: return &cur.blend;
    case GL_DEPTH_TEST: return &cur.depth;
    case GL_ALPHA_TEST: return &cur.alpha;
    case GL_CULL_FACE: return &cur.cull;
    case GL_SCISSOR_TEST: return &cur.scissor;
    case GL_POLYGON_OFFSET_FILL: return &cur.offset;
    }
    return NULL;
}
static void able(GLenum cap, uint8_t on)
{
    uint8_t *c = cap_of(cap);
    if (c && *c != on) {
        flush();
        *c = on;
    }
}
void ff_Enable(GLenum cap) { able(cap, 1); }
void ff_Disable(GLenum cap) { able(cap, 0); }
GLboolean ff_IsEnabled(GLenum cap) { uint8_t *c = cap_of(cap); return c ? *c : 0; }
void ff_DepthMask(GLboolean on) { CHANGE(depth_mask, on ? 1 : 0); }
void ff_BlendFunc(GLenum s, GLenum d) { CHANGE(bs, s); CHANGE(bd, d); }
void ff_AlphaFunc(GLenum f, GLfloat r) { CHANGE(afunc, f); CHANGE(aref, r); }
void ff_PolygonOffset(GLfloat f, GLfloat u) { CHANGE(of, f); CHANGE(ou, u); }
void ff_FrontFace(GLenum m) { CHANGE(front, m); }
void ff_CullFace(GLenum m) { CHANGE(face, m); }
void ff_Color4f(GLfloat r, GLfloat g, GLfloat b, GLfloat a)
{
    cur.color[0] = r; cur.color[1] = g; cur.color[2] = b; cur.color[3] = a; /* goes with the vertex */
}
/* The state the 3D picture starts from. set: this is it. Otherwise: whether something left it
 * different, and it is as it was again. */
int ff_scene(int set)
{
    static __typeof__(cur) at;
    if (set) {
        at = cur;
        return 0;
    }
    if (cur.alpha == at.alpha && cur.afunc == at.afunc && cur.aref == at.aref && cur.blend == at.blend &&
        cur.depth == at.depth && cur.depth_mask == at.depth_mask && cur.cull == at.cull && cur.face == at.face &&
        cur.front == at.front && cur.scissor == at.scissor && cur.offset == at.offset && cur.fog == at.fog)
        return 0;
    flush();
    GLuint t = cur.tex;
    cur = at;
    cur.tex = t;
    return 1;
}

void ff_PushAttrib(GLbitfield m) { (void)m; if (top < 8) stack[top] = cur; top++; }
void ff_PopAttrib(void)
{
    if (top > 0 && --top < 8) {
        flush();
        GLuint t = cur.tex; /* GL_TEXTURE_BIT is never asked for */
        cur = stack[top];
        cur.tex = t;
    }
}

void ff_Viewport(GLint x, GLint y, GLsizei w, GLsizei h)
{
    if (view[0] != x || view[1] != y || view[2] != w || view[3] != h) {
        flush();
        view[0] = x; view[1] = y; view[2] = w; view[3] = h;
    }
}
void ff_Scissor(GLint x, GLint y, GLsizei w, GLsizei h)
{
    flush();
    box[0] = x; box[1] = y; box[2] = w; box[3] = h;
}
static float clear_rgba[4];
void ff_ClearColor(GLfloat r, GLfloat g, GLfloat b, GLfloat a)
{
    clear_rgba[0] = r; clear_rgba[1] = g; clear_rgba[2] = b; clear_rgba[3] = a;
}
void ff_Clear(GLbitfield m)
{
    flush();
    target();
    toggle(GL_SCISSOR_TEST, &set.scissor, cur.scissor);
    if (!set.depth_mask)
        glDepthMask(set.depth_mask = 1);
    glClearColor(clear_rgba[0], clear_rgba[1], clear_rgba[2], clear_rgba[3]);
    glClear(m);
}

/* Matrices */

void ff_MatrixMode(GLenum m) { mode = m == GL_PROJECTION; }
void ff_LoadIdentity(void)
{
    float *m = m_top(mode);
    memset(m, 0, 64);
    m[0] = m[5] = m[10] = m[15] = 1.0f;
}
void ff_PushMatrix(void)
{
    if (depth[mode] < 31) {
        memcpy(mats[mode][depth[mode] + 1], m_top(mode), 64);
        depth[mode]++;
    }
}
void ff_PopMatrix(void) { if (depth[mode] > 0) depth[mode]--; }
static void post(const float *b) { float *m = m_top(mode); mul(m, m, b); }
void ff_Translatef(GLfloat x, GLfloat y, GLfloat z)
{
    float *m = m_top(mode);
    for (int i = 0; i < 4; i++)
        m[12 + i] += m[i] * x + m[4 + i] * y + m[8 + i] * z;
}
void ff_Scalef(GLfloat x, GLfloat y, GLfloat z)
{
    float *m = m_top(mode);
    for (int i = 0; i < 4; i++) {
        m[i] *= x;
        m[4 + i] *= y;
        m[8 + i] *= z;
    }
}
void ff_Rotatef(GLfloat a, GLfloat x, GLfloat y, GLfloat z)
{
    float l = sqrtf(x * x + y * y + z * z);
    if (l == 0.0f || a == 0.0f)
        return;
    x /= l; y /= l; z /= l;
    float r = a * 0.017453292519943295f, c = cosf(r), s = sinf(r), k = 1.0f - c;
    float m[16] = {x * x * k + c, y * x * k + z * s, x * z * k - y * s, 0,
                   x * y * k - z * s, y * y * k + c, y * z * k + x * s, 0,
                   x * z * k + y * s, y * z * k - x * s, z * z * k + c, 0, 0, 0, 0, 1};
    post(m);
}
void ff_Ortho(double l, double r, double b, double t, double n, double f)
{
    float m[16] = {(float)(2 / (r - l)), 0, 0, 0, 0, (float)(2 / (t - b)), 0, 0, 0, 0, (float)(-2 / (f - n)), 0,
                   (float)(-(r + l) / (r - l)), (float)(-(t + b) / (t - b)), (float)(-(f + n) / (f - n)), 1};
    post(m);
}
void ff_Frustum(double l, double r, double b, double t, double n, double f)
{
    float m[16] = {(float)(2 * n / (r - l)), 0, 0, 0, 0, (float)(2 * n / (t - b)), 0, 0,
                   (float)((r + l) / (r - l)), (float)((t + b) / (t - b)), (float)(-(f + n) / (f - n)), -1,
                   0, 0, (float)(-2 * f * n / (f - n)), 0};
    post(m);
}
void ff_GetFloatv(GLenum p, GLfloat *v) { if (p == GL_MODELVIEW_MATRIX) memcpy(v, m_top(0), 64); }
const GLubyte *ff_GetString(GLenum n) { return glGetString(n); }

/* Vertices */

static void put(const vert *v)
{
    batch[nbatch++] = *v;
}
static void room(int n, int lines)
{
    if (nbatch && (batch_lines != lines || nbatch + n > MAXV))
        flush();
    batch_lines = lines;
}
static void transform(vert *o, float x, float y, float z)
{
    for (int i = 0; i < 4; i++)
        o->p[i] = mvp[i] * x + mvp[4 + i] * y + mvp[8 + i] * z + mvp[12 + i];
}
static uint8_t byte_of(float f) { return f <= 0 ? 0 : f >= 1 ? 255 : (uint8_t)(f * 255.0f + 0.5f); }

void ff_Begin(GLenum m)
{
    begin_mode = m;
    nprim = 0;
    mul(mvp, m_top(1), m_top(0));
}
void ff_End(void) {}
void ff_TexCoord2f(GLfloat u, GLfloat v) { cur_uv[0] = u; cur_uv[1] = v; }
void ff_Vertex3f(GLfloat x, GLfloat y, GLfloat z)
{
    vert v;
    transform(&v, x, y, z);
    v.uv[0] = cur_uv[0];
    v.uv[1] = cur_uv[1];
    for (int i = 0; i < 4; i++)
        v.c[i] = byte_of(cur.color[i]);
    int n = nprim++;
    switch (begin_mode) {
    case GL_LINES:
        prim[n & 1] = v;
        if (n & 1) {
            room(2, 1);
            put(&prim[0]);
            put(&prim[1]);
        }
        break;
    case GL_TRIANGLES:
        prim[n % 3] = v;
        if (n % 3 == 2) {
            room(3, 0);
            for (int i = 0; i < 3; i++)
                put(&prim[i]);
        }
        break;
    case GL_QUADS:
        prim[n & 3] = v;
        if ((n & 3) == 3) {
            room(6, 0);
            put(&prim[0]); put(&prim[1]); put(&prim[2]);
            put(&prim[0]); put(&prim[2]); put(&prim[3]);
        }
        break;
    case GL_TRIANGLE_FAN:
        if (n >= 2) {
            room(3, 0);
            put(&prim[0]); put(&prim[1]); put(&v);
        }
        prim[n ? 1 : 0] = v;
        break;
    case GL_TRIANGLE_STRIP:
        if (n >= 2) {
            room(3, 0);
            put(&prim[n & 1 ? 1 : 0]); put(&prim[n & 1 ? 0 : 1]); put(&v);
        }
        if (n >= 1 && n >= 2)
            prim[0] = prim[1];
        prim[n ? 1 : 0] = v;
        break;
    }
}

/* Arrays */

typedef struct { const void *verts, *idx; GLuint vao, buf[3]; int colors, color_on; } geometry;
enum { GEOMS = 4096 };
static geometry geoms[GEOMS];
static int ngeoms;
static struct { int on, size, stride; GLenum type; const uint8_t *p; } arr[3]; /* place, texture, colour */

static geometry *find(const void *verts, int make)
{
    uint32_t h = (uint32_t)(uintptr_t)verts * 2654435761u >> 20;
    for (int i = 0; i < GEOMS; i++) {
        geometry *g = &geoms[(h + (uint32_t)i) % GEOMS];
        if (g->verts == verts || (!g->verts && !g->vao))
            return g->verts || make ? g : NULL;
    }
    return NULL;
}

static void drop(geometry *g)
{
    flush();
    if (used_vao == g->vao)
        vao(0);
    glDeleteVertexArrays(1, &g->vao);
    glDeleteBuffers(3, g->buf);
}

void ff_keep(const void *verts, int count, const void *colors, const void *idx, int icount)
{
    if (!verts || !idx || count <= 0 || icount <= 0 || ngeoms > GEOMS * 3 / 4)
        return;
    if (!ready)
        setup();
    geometry *g = find(verts, 1);
    if (!g)
        return;
    if (g->verts)
        drop(g);
    else
        ngeoms++;
    g->verts = verts;
    g->idx = idx;
    g->colors = colors != NULL;
    g->color_on = -1;
    glGenVertexArrays(1, &g->vao);
    glGenBuffers(3, g->buf);
    vao(g->vao);
    glBindBuffer(GL_ARRAY_BUFFER, g->buf[0]);
    glBufferData(GL_ARRAY_BUFFER, count * 20, verts, GL_STATIC_DRAW);
    glEnableVertexAttribArray(0);
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(0, 3, GL_FLOAT, 0, 20, (void *)0);
    glVertexAttribPointer(1, 2, GL_FLOAT, 0, 20, (void *)12);
    if (colors) {
        glBindBuffer(GL_ARRAY_BUFFER, g->buf[1]);
        glBufferData(GL_ARRAY_BUFFER, count * 4, colors, GL_STATIC_DRAW);
        glVertexAttribPointer(2, 4, GL_UNSIGNED_BYTE, 1, 4, (void *)0);
    }
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, g->buf[2]);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, icount * 4, idx, GL_STATIC_DRAW);
}

/* Emptied places stay marked (a vao of ~0), so that others are still found. */
void ff_forget(const void *verts)
{
    geometry *g = verts ? find(verts, 0) : NULL;
    if (!g)
        return;
    drop(g);
    memset(g, 0, sizeof *g);
    g->vao = ~0u;
}

static int which(GLenum a) { return a == GL_VERTEX_ARRAY_ ? 0 : a == GL_TEXTURE_COORD_ARRAY ? 1 : 2; }
void ff_EnableClientState(GLenum a) { arr[which(a)].on = 1; }
void ff_DisableClientState(GLenum a) { arr[which(a)].on = 0; }
static void pointer(int i, int size, GLenum type, int stride, const void *p)
{
    arr[i].size = size;
    arr[i].type = type;
    arr[i].stride = stride ? stride : size * (type == GL_UNSIGNED_BYTE ? 1 : 4);
    arr[i].p = p;
}
void ff_VertexPointer(GLint s, GLenum t, GLsizei st, const void *p) { pointer(0, s, t, st, p); }
void ff_TexCoordPointer(GLint s, GLenum t, GLsizei st, const void *p) { pointer(1, s, t, st, p); }
void ff_ColorPointer(GLint s, GLenum t, GLsizei st, const void *p) { pointer(2, s, t, st, p); }

void ff_DrawElements(GLenum m, GLsizei n, GLenum type, const void *idx)
{
    if (m != GL_TRIANGLES || type != GL_UNSIGNED_INT || n <= 0)
        return;
    mul(mvp, m_top(1), m_top(0));
    geometry *g = find(arr[0].p, 0);
    if (g) {
        flush();
        apply(mvp);
        vao(g->vao);
        int on = arr[2].on && g->colors;
        if (g->color_on != on) {
            (on ? glEnableVertexAttribArray : glDisableVertexAttribArray)(2);
            g->color_on = on;
        }
        if (!on)
            glVertexAttrib4fv(2, cur.color);
        glDrawElements(GL_TRIANGLES, n, GL_UNSIGNED_INT, (void *)((const char *)idx - (const char *)g->idx));
        draws++;
        return;
    }
    const uint32_t *ix = idx;
    vert v;
    for (int i = 0; i < 4; i++)
        v.c[i] = byte_of(cur.color[i]);
    v.uv[0] = v.uv[1] = 0.0f;
    for (int i = 0; i < n; i++) {
        if (i % 3 == 0)
            room(3, 0);
        const float *p = (const float *)(arr[0].p + (size_t)arr[0].stride * ix[i]);
        transform(&v, p[0], p[1], arr[0].size > 2 ? p[2] : 0.0f);
        if (arr[1].on)
            memcpy(v.uv, arr[1].p + (size_t)arr[1].stride * ix[i], 8);
        if (arr[2].on)
            memcpy(v.c, arr[2].p + (size_t)arr[2].stride * ix[i], 4);
        put(&v);
    }
}

/* Textures */

void ff_GenTextures(GLsizei n, GLuint *t)
{
    glGenTextures(n, t);
    for (int i = 0; i < n; i++) {
        if (t[i] >= texcap) {
            GLuint cap = t[i] + 1024;
            textures = realloc(textures, cap);
            memset(textures + texcap, 0, cap - texcap);
            texcap = cap;
        }
        textures[t[i]] = 1;
    }
}
void ff_DeleteTextures(GLsizei n, const GLuint *t)
{
    flush();
    for (int i = 0; i < n; i++) {
        if (t[i] < texcap)
            textures[t[i]] = 0;
        if (cur.tex == t[i])
            cur.tex = 0;
        if (set.tex == t[i])
            set.tex = 0;
    }
    glDeleteTextures(n, t);
}
void ff_BindTexture(GLenum target_, GLuint t) { (void)target_; CHANGE(tex, t); }
static void bind(void) { flush(); if (set.tex != cur.tex) glBindTexture(GL_TEXTURE_2D, set.tex = cur.tex); }
void ff_TexParameteri(GLenum t, GLenum p, GLint v) { bind(); glTexParameteri(t, p, v); }
void ff_PixelStorei(GLenum p, GLint v) { glPixelStorei(p, v); }
void ff_TexImage2D(GLenum t, GLint l, GLint i, GLsizei w, GLsizei h, GLint b, GLenum f, GLenum ty, const void *px)
{
    bind();
    glTexImage2D(t, l, i, w, h, b, f, ty, px);
}
void ff_TexSubImage2D(GLenum t, GLint l, GLint x, GLint y, GLsizei w, GLsizei h, GLenum f, GLenum ty, const void *px)
{
    bind();
    glTexSubImage2D(t, l, x, y, w, h, f, ty, px);
}
void ff_ReadPixels(GLint x, GLint y, GLsizei w, GLsizei h, GLenum f, GLenum ty, void *px)
{
    flush();
    target();
    glReadPixels(x, y, w, h, f, ty, px);
}

/* The picture */

int ff_max_samples(void) { GLint n = 0; glGetIntegerv(GL_MAX_SAMPLES, &n); return n; }
int ff_max_size(void)
{
    GLint a = 0, b = 0;
    glGetIntegerv(GL_MAX_TEXTURE_SIZE, &a);
    glGetIntegerv(GL_MAX_RENDERBUFFER_SIZE, &b);
    return a < b ? a : b;
}
EMSCRIPTEN_KEEPALIVE int ff_samples(void) { return scene.samples; }
int ff_draws(void) { return last_draws; }
EMSCRIPTEN_KEEPALIVE void ff_picture(int w, int h, int samples) { want.w = w; want.h = h; want.samples = samples; }

static void free_scene(void)
{
    glDeleteFramebuffers(1, &scene.fbo);
    glDeleteFramebuffers(1, &scene.rfbo);
    glDeleteRenderbuffers(1, &scene.color);
    glDeleteRenderbuffers(1, &scene.depth);
    glDeleteTextures(1, &scene.tex);
    glDeleteTextures(4, scene.half);
    glDeleteFramebuffers(4, scene.hfbo);
    memset(&scene, 0, sizeof scene);
}

static void image(GLuint *tex, GLuint *fbo, int w, int h)
{
    glGenTextures(1, tex);
    glBindTexture(GL_TEXTURE_2D, set.tex = *tex);
    glTexStorage2D(GL_TEXTURE_2D, 1, GL_RGBA8, w, h);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glGenFramebuffers(1, fbo);
    glBindFramebuffer(GL_FRAMEBUFFER, *fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, *tex, 0);
}

/* Is there a separate 3D picture, of the size that is wanted? */
static int own_scene(void)
{
    int w = want.w ? want.w : canvas_w, h = want.h ? want.h : canvas_h, s = want.samples;
    if (!want.w || (w == canvas_w && h == canvas_h && !s)) {
        if (scene.fbo)
            free_scene();
        return 0;
    }
    if (scene.fbo && scene.w == w && scene.h == h && scene.samples == s)
        return 1;
    free_scene();
    scene.w = w;
    scene.h = h;
    image(&scene.tex, &scene.rfbo, w, h);
    for (;; s = s > 2 ? s / 2 : 0) {
        glGenFramebuffers(1, &scene.fbo);
        glBindFramebuffer(GL_FRAMEBUFFER, scene.fbo);
        if (s) {
            glGenRenderbuffers(1, &scene.color);
            glBindRenderbuffer(GL_RENDERBUFFER, scene.color);
            glRenderbufferStorageMultisample(GL_RENDERBUFFER, s, GL_RGBA8, w, h);
            glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_RENDERBUFFER, scene.color);
        } else {
            glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, scene.tex, 0);
        }
        glGenRenderbuffers(1, &scene.depth);
        glBindRenderbuffer(GL_RENDERBUFFER, scene.depth);
        glRenderbufferStorageMultisample(GL_RENDERBUFFER, s, GL_DEPTH_COMPONENT24, w, h);
        glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, scene.depth);
        if (glCheckFramebufferStatus(GL_FRAMEBUFFER) == GL_FRAMEBUFFER_COMPLETE || !s)
            break;
        glDeleteFramebuffers(1, &scene.fbo);
        glDeleteRenderbuffers(1, &scene.color);
        glDeleteRenderbuffers(1, &scene.depth);
    }
    scene.samples = s;
    want.samples = s; /* what the card can do */
    return 1;
}

/* Binds what is drawn on now, with the viewport and the scissor for its size. */
static struct { GLuint fbo; int v[4], b[4], known; } now;
static void target(void)
{
    if (!ready)
        setup();
    int cw = 1, ch = 1;
    a2_host_canvas(&cw, &ch);
    if (cw != canvas_w || ch != canvas_h) {
        canvas_w = cw;
        canvas_h = ch;
        now.known = 0;
    }
    GLuint fbo = 0;
    float sx = 1, sy = 1;
    if (!on_canvas && own_scene()) {
        fbo = scene.fbo;
        sx = (float)scene.w / (float)cw;
        sy = (float)scene.h / (float)ch;
        scene_used = 1;
    }
    int v[4], b[4];
    for (int i = 0; i < 4; i++) { /* from the corners, so that parts still meet */
        const float s = i & 1 ? sy : sx;
        v[i] = (int)lroundf((float)(i < 2 ? view[i] : view[i - 2] + view[i]) * s) - (i < 2 ? 0 : v[i - 2]);
        b[i] = (int)lroundf((float)(i < 2 ? box[i] : box[i - 2] + box[i]) * s) - (i < 2 ? 0 : b[i - 2]);
    }
    if (!now.known || now.fbo != fbo)
        glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    if (!now.known || memcmp(now.v, v, sizeof v))
        glViewport(v[0], v[1], v[2], v[3]);
    if (!now.known || memcmp(now.b, b, sizeof b))
        glScissor(b[0], b[1], b[2], b[3]);
    now.fbo = fbo;
    memcpy(now.v, v, sizeof v);
    memcpy(now.b, b, sizeof b);
    now.known = 1;
}

static void copy(GLuint from, int fw, int fh, GLuint to, int tw, int th, GLenum filter)
{
    glBindFramebuffer(GL_READ_FRAMEBUFFER, from);
    glBindFramebuffer(GL_DRAW_FRAMEBUFFER, to);
    glBlitFramebuffer(0, 0, fw, fh, 0, 0, tw, th, GL_COLOR_BUFFER_BIT, filter);
}

void ff_overlay(void)
{
    if (on_canvas)
        return;
    flush();
    on_canvas = 1;
    now.known = 0;
    if (!scene_used)
        return;
    scene_used = 0;
    if (!set.depth_mask)
        glDepthMask(set.depth_mask = 1);
    toggle(GL_SCISSOR_TEST, &set.scissor, 0);
    int w = scene.w, h = scene.h;
    GLuint from = scene.fbo;
    if (scene.samples) {
        copy(scene.fbo, w, h, scene.rfbo, w, h, GL_NEAREST);
        from = scene.rfbo;
        static const GLenum gone[2] = {GL_COLOR_ATTACHMENT0, GL_DEPTH_ATTACHMENT};
        glBindFramebuffer(GL_FRAMEBUFFER, scene.fbo);
        glInvalidateFramebuffer(GL_FRAMEBUFFER, 2, gone);
    }
    /* Halve a much larger picture first, so that every pixel counts. */
    for (int i = 0; i < 4 && w >= canvas_w * 2 && h >= canvas_h * 2 && (w > canvas_w * 2 || h > canvas_h * 2); i++) {
        int hw = (w + 1) / 2, hh = (h + 1) / 2;
        if (!scene.half[i])
            image(&scene.half[i], &scene.hfbo[i], hw, hh);
        copy(from, w, h, scene.hfbo[i], hw, hh, GL_LINEAR);
        from = scene.hfbo[i];
        w = hw;
        h = hh;
    }
    copy(from, w, h, 0, canvas_w, canvas_h, w == canvas_w && h == canvas_h ? GL_NEAREST : GL_LINEAR);
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    glClear(GL_DEPTH_BUFFER_BIT); /* for the letters with depth */
}

void ff_present(void)
{
    ff_overlay();
    flush();
    on_canvas = 0;
    now.known = 0;
    last_draws = draws;
    draws = 0;
}

void ff_fog(int on, float r, float g, float b, float start, float end)
{
    flush();
    cur.fog = on != 0;
    float to[5] = {r, g, b, start, end};
    if (on && memcmp(fog, to, sizeof fog)) {
        memcpy(fog, to, sizeof fog);
        fog_id++;
    }
}

void ff_reset(void)
{
    if (!ready)
        setup();
    flush();
    cur = DEFAULTS;
    top = 0;
    depth[0] = depth[1] = 0;
    for (mode = 1; mode >= 0; mode--)
        ff_LoadIdentity();
    mode = 0;
    memset(arr, 0, sizeof arr);
    for (int i = 0; i < GEOMS; i++)
        if (geoms[i].verts)
            drop(&geoms[i]);
    memset(geoms, 0, sizeof geoms);
    ngeoms = 0;
    for (GLuint t = 0; t < texcap; t++)
        if (textures[t]) {
            glDeleteTextures(1, &t);
            textures[t] = 0;
        }
    set.tex = 0;
    glPixelStorei(GL_UNPACK_ALIGNMENT, 4);
    glBindTexture(GL_TEXTURE_2D, 0);
}
