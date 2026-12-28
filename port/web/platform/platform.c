/* SDL.h on top of the page. host.js has the page's side. */
#include "SDL.h"
#include "host.h"

#include <GL/gl.h>
#include <emscripten.h>
#include <stdio.h>
#include <stdlib.h>

/* Clock and pictures. The page resolves host.frame() when the next picture may
 * be drawn: with the panel open or the tab hidden it doesn't, and the clock of
 * the game stands still. */
extern void a2_host_size(int *w, int *h);
EM_ASYNC_JS(void, a2_host_frame, (int drawn), { await Module.host.frame(drawn); });

Uint32 SDL_GetTicks(void) { return (Uint32)a2_host_clock(); }
static int just_shown;
/* A loop that has shown a picture has already waited for the next one. */
void SDL_Delay(Uint32 ms)
{
    (void)ms;
    if (!just_shown)
        a2_host_frame(0);
    just_shown = 0;
}
void a2_host_canvas(int *w, int *h) { a2_host_size(w, h); }

static int the_window;
SDL_Window *SDL_CreateWindow(const char *t, int x, int y, int w, int h, Uint32 f)
{
    (void)t; (void)x; (void)y; (void)w; (void)h; (void)f;
    return (SDL_Window *)&the_window;
}
void SDL_GetWindowSize(SDL_Window *w, int *x, int *y) { (void)w; a2_host_size(x, y); }
SDL_GLContext SDL_GL_CreateContext(SDL_Window *w) { ff_reset(); return w; }
void SDL_GL_SwapWindow(SDL_Window *w) { (void)w; ff_present(); a2_host_frame(1); just_shown = 1; }

/* Files */
extern int a2_host_file_size(const char *path); /* -1: no such file, -2: not here yet */
extern void a2_host_file_read(const char *path, uint8_t *to);
extern int a2_host_archive_size(const char *path);
extern int a2_host_film_open(const char *path);
extern void a2_host_film_read(uint8_t *to);
EM_ASYNC_JS(void, a2_host_need, (const char *path), { await Module.host.need(UTF8ToString(path)); });

uint8_t *a2_host_file(const char *path, size_t *size)
{
    int n = a2_host_file_size(path);
    if (n == -2) {
        a2_host_need(path);
        n = a2_host_file_size(path);
    }
    uint8_t *to = n >= 0 ? malloc((size_t)n + 1) : NULL;
    if (to) {
        a2_host_file_read(path, to);
        if (size)
            *size = (size_t)n;
    }
    return to;
}
size_t a2_host_archive(const char *path, char *name, size_t n)
{
    const char *slash = strrchr(path, '/');
    snprintf(name, n, "%s", slash ? slash + 1 : path);
    int size = a2_host_archive_size(name);
    return size > 0 ? (size_t)size : 0;
}
uint8_t *a2_host_film(const char *path, size_t *size)
{
    int n = a2_host_film_open(path);
    uint8_t *to = n > 0 ? malloc((size_t)n) : NULL;
    if (to) {
        *size = (size_t)n;
        a2_host_film_read(to);
    }
    return to;
}

/* Events and keys */
enum { QUEUE = 256 };
static SDL_Event queue[QUEUE];
static unsigned head, tail;
static Uint8 keys[SDL_NUM_SCANCODES];

static void push(const SDL_Event *e)
{
    if (tail - head < QUEUE)
        queue[tail++ % QUEUE] = *e;
}
int SDL_PollEvent(SDL_Event *e)
{
    if (head == tail)
        return 0;
    *e = queue[head++ % QUEUE];
    return 1;
}
const Uint8 *SDL_GetKeyboardState(int *n) { if (n) *n = SDL_NUM_SCANCODES; return keys; }

EMSCRIPTEN_KEEPALIVE void a2_key(int scancode, int sym, int down)
{
    if (scancode > 0 && scancode < SDL_NUM_SCANCODES)
        keys[scancode] = down != 0;
    SDL_Event e = {0};
    e.key.type = down ? SDL_KEYDOWN : SDL_KEYUP;
    e.key.keysym.scancode = scancode;
    e.key.keysym.sym = sym;
    push(&e);
}
EMSCRIPTEN_KEEPALIVE void a2_letter(int code) /* Windows-1252 */
{
    SDL_Event e = {0};
    e.text.type = SDL_TEXTINPUT;
    e.text.text[0] = (char)code;
    push(&e);
}
EMSCRIPTEN_KEEPALIVE void a2_mouse(int x, int y, int button) /* 0 moved, 1 down, 2 up */
{
    SDL_Event e = {0};
    e.motion.type = SDL_MOUSEMOTION;
    e.motion.x = x;
    e.motion.y = y;
    push(&e);
    if (button) {
        memset(&e, 0, sizeof e);
        e.button.type = button == 1 ? SDL_MOUSEBUTTONDOWN : SDL_MOUSEBUTTONUP;
        e.button.button = SDL_BUTTON_LEFT;
        e.button.x = x;
        e.button.y = y;
        push(&e);
    }
}
EMSCRIPTEN_KEEPALIVE void a2_quit(void) { SDL_Event e = {SDL_QUIT}; push(&e); }

/* The original's joystick, for the devices of its controls menu */
static float axes[2];
static int buttons;
EMSCRIPTEN_KEEPALIVE void a2_joystick(float x, float y, int b) { axes[0] = x; axes[1] = y; buttons = b; }
static int the_joystick;
SDL_Joystick *SDL_JoystickOpen(int i) { (void)i; return (SDL_Joystick *)&the_joystick; }
Sint16 SDL_JoystickGetAxis(SDL_Joystick *j, int a) { (void)j; return a < 2 ? (Sint16)(axes[a] * 32767.0f) : 0; }
Uint8 SDL_JoystickGetButton(SDL_Joystick *j, int b) { (void)j; return (Uint8)(buttons >> b & 1); }

/* Sound: the page calls a2_mix and plays what it gives */
static SDL_AudioSpec dev;
static SDL_AudioDeviceID dev_id;
SDL_AudioDeviceID SDL_OpenAudioDevice(const char *n, int c, const SDL_AudioSpec *w, SDL_AudioSpec *h, int a)
{
    (void)n; (void)c; (void)a;
    dev = *w;
    if (h)
        *h = *w;
    return ++dev_id;
}
void SDL_CloseAudioDevice(SDL_AudioDeviceID d) { if (d == dev_id) memset(&dev, 0, sizeof dev); }
EMSCRIPTEN_KEEPALIVE int a2_mix_rate(void) { return dev.callback ? dev.freq : 0; }
/* n frames of stereo floats; the address, or 0 without a mixer */
EMSCRIPTEN_KEEPALIVE float *a2_mix(int n)
{
    static float out[2 * 4096];
    if (!dev.callback || n > 4096)
        return NULL;
    if (dev.format == AUDIO_F32SYS) {
        dev.callback(dev.userdata, (Uint8 *)out, n * 8);
    } else {
        static Sint16 s[2 * 4096];
        dev.callback(dev.userdata, (Uint8 *)s, n * 4);
        for (int i = 0; i < n * 2; i++)
            out[i] = (float)s[i] / 32768.0f;
    }
    return out;
}

/* WAV */
SDL_RWops *SDL_RWFromConstMem(const void *p, int n)
{
    static SDL_RWops rw;
    rw.p = p;
    rw.n = n;
    return &rw;
}
static uint32_t u32(const uint8_t *p) { return p[0] | p[1] << 8 | p[2] << 16 | (uint32_t)p[3] << 24; }
SDL_AudioSpec *SDL_LoadWAV_RW(SDL_RWops *rw, int c, SDL_AudioSpec *spec, Uint8 **buf, Uint32 *len)
{
    (void)c;
    const uint8_t *d = rw->p, *data = NULL;
    uint32_t n = (uint32_t)rw->n, size = 0;
    if (n < 12 || memcmp(d, "RIFF", 4) || memcmp(d + 8, "WAVE", 4))
        return NULL;
    memset(spec, 0, sizeof *spec);
    for (uint32_t i = 12; i + 8 <= n;) {
        uint32_t sz = u32(d + i + 4);
        if (!memcmp(d + i, "fmt ", 4) && i + 24 <= n) {
            if (d[i + 8] != 1)
                return NULL;
            spec->channels = d[i + 10];
            spec->freq = (int)u32(d + i + 12);
            spec->format = d[i + 22] == 8 ? AUDIO_U8 : AUDIO_S16LSB;
        } else if (!memcmp(d + i, "data", 4)) {
            data = d + i + 8;
            size = sz < n - i - 8 ? sz : n - i - 8;
        }
        if (sz > n)
            break;
        i += 8 + sz + (sz & 1);
    }
    if (!data || !spec->freq || !spec->channels || !(*buf = malloc(size ? size : 1)))
        return NULL;
    memcpy(*buf, data, size);
    *len = size;
    return spec;
}
void SDL_FreeWAV(Uint8 *b) { free(b); }
int SDL_BuildAudioCVT(SDL_AudioCVT *c, Uint16 from, Uint8 ch, int rate, Uint16 to, Uint8 tch, int trate)
{
    if (to != AUDIO_S16SYS || tch != 2 || rate <= 0)
        return -1;
    memset(c, 0, sizeof *c);
    c->from_bits = from == AUDIO_U8 ? 8 : 16;
    c->from_ch = ch;
    c->from_rate = rate;
    c->to_rate = trate;
    c->needed = c->from_bits != 16 || ch != 2 || rate != trate;
    c->len_mult = 4 * (trate / rate + 1) + 1;
    return c->needed;
}
int SDL_ConvertAudio(SDL_AudioCVT *c)
{
    int step = c->from_bits / 8 * c->from_ch, n = c->len / step;
    int m = (int)((double)n * c->to_rate / c->from_rate);
    Uint8 *src = malloc((size_t)c->len + 1);
    if (!src)
        return -1;
    memcpy(src, c->buf, (size_t)c->len);
    Sint16 *out = (Sint16 *)c->buf;
    for (int i = 0; i < m; i++) {
        double at = (double)i * c->from_rate / c->to_rate;
        int a = (int)at, b = a + 1 < n ? a + 1 : a;
        float t = (float)(at - a);
        for (int k = 0; k < 2; k++) {
            int kk = c->from_ch > 1 ? k : 0;
            float v[2];
            for (int e = 0; e < 2; e++) {
                const Uint8 *p = src + (e ? b : a) * step + kk * c->from_bits / 8;
                v[e] = c->from_bits == 8 ? (p[0] - 128) * 256.0f : (float)(Sint16)(p[0] | p[1] << 8);
            }
            out[i * 2 + k] = (Sint16)(v[0] + (v[1] - v[0]) * t);
        }
    }
    free(src);
    c->len_cvt = m * 4;
    return 0;
}

#if __has_feature(address_sanitizer)
/* MEMORY_CHECK=1 tools/build-engine.sh: freed memory is kept aside only for a while */
const char *__asan_default_options(void) { return "quarantine_size_mb=16"; }
#endif
