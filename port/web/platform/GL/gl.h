/* The fixed-function OpenGL that the engine uses, drawn with WebGL 2 by ffgl.c. */
#ifndef A2_WEB_GL_H
#define A2_WEB_GL_H

#include <stdint.h>

typedef unsigned int GLenum;
typedef unsigned int GLuint;
typedef int GLint;
typedef int GLsizei;
typedef float GLfloat;
typedef double GLdouble;
typedef unsigned char GLubyte;
typedef unsigned char GLboolean;
typedef unsigned int GLbitfield;
typedef unsigned short GLushort;

enum {
    GL_FALSE = 0, GL_TRUE = 1, GL_ZERO = 0, GL_ONE = 1,
    GL_LINES = 1, GL_TRIANGLES = 4, GL_TRIANGLE_STRIP = 5, GL_TRIANGLE_FAN = 6, GL_QUADS = 7,
    GL_DEPTH_BUFFER_BIT = 0x100, GL_COLOR_BUFFER_BIT = 0x4000,
    GL_CURRENT_BIT = 1, GL_POLYGON_BIT = 8, GL_ENABLE_BIT = 0x2000,
    GL_LEQUAL = 0x203, GL_GREATER = 0x204, GL_GEQUAL = 0x206, GL_ALWAYS = 0x207,
    GL_SRC_ALPHA = 0x302, GL_ONE_MINUS_SRC_ALPHA = 0x303,
    GL_FRONT = 0x404, GL_BACK = 0x405, GL_CW = 0x900, GL_CCW = 0x901,
    GL_CULL_FACE = 0xB44, GL_DEPTH_TEST = 0xB71, GL_ALPHA_TEST = 0xBC0, GL_BLEND = 0xBE2,
    GL_SCISSOR_TEST = 0xC11, GL_TEXTURE_2D = 0xDE1, GL_POLYGON_OFFSET_FILL = 0x8037,
    GL_MODELVIEW_MATRIX = 0xBA6, GL_UNPACK_ALIGNMENT = 0xCF5,
    GL_UNSIGNED_BYTE = 0x1401, GL_UNSIGNED_SHORT = 0x1403, GL_UNSIGNED_INT = 0x1405, GL_FLOAT = 0x1406,
    GL_MODELVIEW = 0x1700, GL_PROJECTION = 0x1701, GL_RGB = 0x1907, GL_RGBA = 0x1908,
    GL_RENDERER = 0x1F01, GL_VERSION = 0x1F02, GL_NEAREST = 0x2600, GL_LINEAR = 0x2601,
    GL_TEXTURE_MAG_FILTER = 0x2800, GL_TEXTURE_MIN_FILTER, GL_TEXTURE_WRAP_S, GL_TEXTURE_WRAP_T,
    GL_REPEAT = 0x2901, GL_CLAMP_TO_EDGE = 0x812F,
    GL_VERTEX_ARRAY = 0x8074, GL_COLOR_ARRAY = 0x8076, GL_TEXTURE_COORD_ARRAY = 0x8078
};

#define FF(name) ff_##name
#define glEnable FF(Enable)
#define glDisable FF(Disable)
#define glIsEnabled FF(IsEnabled)
#define glDepthMask FF(DepthMask)
#define glBlendFunc FF(BlendFunc)
#define glAlphaFunc FF(AlphaFunc)
#define glPolygonOffset FF(PolygonOffset)
#define glFrontFace FF(FrontFace)
#define glCullFace FF(CullFace)
#define glScissor FF(Scissor)
#define glViewport FF(Viewport)
#define glClearColor FF(ClearColor)
#define glClear FF(Clear)
#define glPushAttrib FF(PushAttrib)
#define glPopAttrib FF(PopAttrib)
#define glMatrixMode FF(MatrixMode)
#define glLoadIdentity FF(LoadIdentity)
#define glPushMatrix FF(PushMatrix)
#define glPopMatrix FF(PopMatrix)
#define glTranslatef FF(Translatef)
#define glRotatef FF(Rotatef)
#define glScalef FF(Scalef)
#define glOrtho FF(Ortho)
#define glFrustum FF(Frustum)
#define glGetFloatv FF(GetFloatv)
#define glGetString FF(GetString)
#define glBegin FF(Begin)
#define glEnd FF(End)
#define glVertex2f(x, y) FF(Vertex3f)(x, y, 0.0f)
#define glVertex3f FF(Vertex3f)
#define glTexCoord2f FF(TexCoord2f)
#define glColor3f(r, g, b) FF(Color4f)(r, g, b, 1.0f)
#define glColor4f FF(Color4f)
#define glColor4ub(r, g, b, a) FF(Color4f)((r) / 255.0f, (g) / 255.0f, (b) / 255.0f, (a) / 255.0f)
#define glGenTextures FF(GenTextures)
#define glDeleteTextures FF(DeleteTextures)
#define glBindTexture FF(BindTexture)
#define glTexParameteri FF(TexParameteri)
#define glTexImage2D FF(TexImage2D)
#define glTexSubImage2D FF(TexSubImage2D)
#define glPixelStorei FF(PixelStorei)
#define glReadPixels FF(ReadPixels)
#define glEnableClientState FF(EnableClientState)
#define glDisableClientState FF(DisableClientState)
#define glVertexPointer FF(VertexPointer)
#define glTexCoordPointer FF(TexCoordPointer)
#define glColorPointer FF(ColorPointer)
#define glDrawElements FF(DrawElements)

void ff_Enable(GLenum cap);
void ff_Disable(GLenum cap);
GLboolean ff_IsEnabled(GLenum cap);
void ff_DepthMask(GLboolean on);
void ff_BlendFunc(GLenum s, GLenum d);
void ff_AlphaFunc(GLenum f, GLfloat ref);
void ff_PolygonOffset(GLfloat f, GLfloat u);
void ff_FrontFace(GLenum m);
void ff_CullFace(GLenum m);
void ff_Scissor(GLint x, GLint y, GLsizei w, GLsizei h);
void ff_Viewport(GLint x, GLint y, GLsizei w, GLsizei h);
void ff_ClearColor(GLfloat r, GLfloat g, GLfloat b, GLfloat a);
void ff_Clear(GLbitfield m);
void ff_PushAttrib(GLbitfield m);
void ff_PopAttrib(void);
void ff_MatrixMode(GLenum m);
void ff_LoadIdentity(void);
void ff_PushMatrix(void);
void ff_PopMatrix(void);
void ff_Translatef(GLfloat x, GLfloat y, GLfloat z);
void ff_Rotatef(GLfloat a, GLfloat x, GLfloat y, GLfloat z);
void ff_Scalef(GLfloat x, GLfloat y, GLfloat z);
void ff_Ortho(GLdouble l, GLdouble r, GLdouble b, GLdouble t, GLdouble n, GLdouble f);
void ff_Frustum(GLdouble l, GLdouble r, GLdouble b, GLdouble t, GLdouble n, GLdouble f);
void ff_GetFloatv(GLenum p, GLfloat *v);
const GLubyte *ff_GetString(GLenum n);
void ff_Begin(GLenum mode);
void ff_End(void);
void ff_Vertex3f(GLfloat x, GLfloat y, GLfloat z);
void ff_TexCoord2f(GLfloat u, GLfloat v);
void ff_Color4f(GLfloat r, GLfloat g, GLfloat b, GLfloat a);
void ff_GenTextures(GLsizei n, GLuint *t);
void ff_DeleteTextures(GLsizei n, const GLuint *t);
void ff_BindTexture(GLenum target, GLuint t);
void ff_TexParameteri(GLenum target, GLenum p, GLint v);
void ff_TexImage2D(GLenum target, GLint level, GLint ifmt, GLsizei w, GLsizei h, GLint border,
                   GLenum fmt, GLenum type, const void *px);
void ff_TexSubImage2D(GLenum target, GLint level, GLint x, GLint y, GLsizei w, GLsizei h,
                      GLenum fmt, GLenum type, const void *px);
void ff_PixelStorei(GLenum p, GLint v);
void ff_ReadPixels(GLint x, GLint y, GLsizei w, GLsizei h, GLenum fmt, GLenum type, void *px);
void ff_EnableClientState(GLenum a);
void ff_DisableClientState(GLenum a);
void ff_VertexPointer(GLint size, GLenum type, GLsizei stride, const void *p);
void ff_TexCoordPointer(GLint size, GLenum type, GLsizei stride, const void *p);
void ff_ColorPointer(GLint size, GLenum type, GLsizei stride, const void *p);
void ff_DrawElements(GLenum mode, GLsizei n, GLenum type, const void *idx);

/* Beyond OpenGL: geometry that does not change goes to the graphics card once.
 * verts: x y z u v floats, 20 bytes each; colors: 4 bytes each or NULL. Later
 * draws with these pointers use the copy. Call ff_forget before freeing. */
void ff_keep(const void *verts, int count, const void *colors, const void *idx, int icount);
void ff_forget(const void *verts);

/* The 3D picture is drawn at the render scale with MSAA; from ff_overlay on,
 * until the next picture, everything is drawn at the canvas's own size. */
void ff_overlay(void);
void ff_picture(int w, int h, int samples); /* size of the 3D picture; 0 0 0: the canvas's */
/* Haze from start to end, in units before the eye; off again with 0. */
int ff_scene(int set);
void ff_fog(int on, float r, float g, float b, float start, float end);
void ff_reset(void);                        /* a new race or menu starts from the defaults */
void ff_present(void);
int ff_max_samples(void);
int ff_max_size(void);
int ff_samples(void);
int ff_draws(void); /* draw calls of the last picture */
#endif
