/* The part of SDL 2 that the engine uses, on top of the page (platform.c and
 * host.js).  The page owns the clock, the canvas, the keys and the sound, so
 * it can pause the game, scale the picture and add its own controls. */
#ifndef A2_WEB_SDL_H
#define A2_WEB_SDL_H

#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <strings.h>

typedef uint8_t Uint8;
typedef int16_t Sint16;
typedef uint16_t Uint16;
typedef int32_t Sint32;
typedef uint32_t Uint32;
typedef enum { SDL_FALSE, SDL_TRUE } SDL_bool;

#define SDL_INIT_AUDIO 0x10u
#define SDL_INIT_VIDEO 0x20u
#define SDL_INIT_JOYSTICK 0x200u
static inline int SDL_Init(Uint32 f) { (void)f; return 0; }
static inline int SDL_InitSubSystem(Uint32 f) { (void)f; return 0; }
static inline void SDL_Quit(void) {}
static inline const char *SDL_GetError(void) { return "not available on the web"; }
#define SDL_zero(x) memset(&(x), 0, sizeof(x))
#define SDL_strcasecmp strcasecmp

/* Time: stands still while the page pauses the game */
Uint32 SDL_GetTicks(void);
void SDL_Delay(Uint32 ms); /* until the next picture */

/* Window: the canvas */
typedef struct SDL_Window SDL_Window;
typedef void *SDL_GLContext;
enum { SDL_GL_DEPTH_SIZE, SDL_GL_DOUBLEBUFFER };
#define SDL_WINDOWPOS_CENTERED 0
#define SDL_WINDOW_OPENGL 2u
#define SDL_WINDOW_RESIZABLE 0x20u
#define SDL_WINDOW_FULLSCREEN_DESKTOP 0x1001u
#define SDL_DISABLE 0
SDL_Window *SDL_CreateWindow(const char *title, int x, int y, int w, int h, Uint32 flags);
static inline void SDL_DestroyWindow(SDL_Window *w) { (void)w; }
static inline void SDL_SetWindowTitle(SDL_Window *w, const char *t) { (void)w; (void)t; }
void SDL_GetWindowSize(SDL_Window *w, int *x, int *y);
static inline void SDL_GL_GetDrawableSize(SDL_Window *w, int *x, int *y) { SDL_GetWindowSize(w, x, y); }
static inline int SDL_GL_SetAttribute(int a, int v) { (void)a; (void)v; return 0; }
SDL_GLContext SDL_GL_CreateContext(SDL_Window *w);
static inline void SDL_GL_DeleteContext(SDL_GLContext c) { (void)c; }
void SDL_GL_SwapWindow(SDL_Window *w); /* shows the picture and waits for the next one */
static inline int SDL_ShowCursor(int on) { return on; }
static inline int SDL_SetRelativeMouseMode(SDL_bool on) { (void)on; return -1; }
static inline void SDL_StartTextInput(void) {}
static inline void SDL_StopTextInput(void) {}

/* Keys: the scancodes and keycodes of SDL */
typedef enum {
    SDL_SCANCODE_A = 4, SDL_SCANCODE_D = 7, SDL_SCANCODE_F = 9, SDL_SCANCODE_I = 12,
    SDL_SCANCODE_L = 15, SDL_SCANCODE_M = 16, SDL_SCANCODE_R = 21, SDL_SCANCODE_S = 22,
    SDL_SCANCODE_T = 23, SDL_SCANCODE_W = 26, SDL_SCANCODE_1 = 30, SDL_SCANCODE_3 = 32,
    SDL_SCANCODE_RETURN = 40, SDL_SCANCODE_ESCAPE = 41, SDL_SCANCODE_SPACE = 44,
    SDL_SCANCODE_F12 = 69, SDL_SCANCODE_RIGHT = 79, SDL_SCANCODE_LEFT, SDL_SCANCODE_DOWN,
    SDL_SCANCODE_UP, SDL_SCANCODE_KP_ENTER = 88, SDL_SCANCODE_KP_1 = 89, SDL_SCANCODE_KP_0 = 98,
    SDL_SCANCODE_LCTRL = 224, SDL_SCANCODE_LSHIFT, SDL_SCANCODE_LALT, SDL_SCANCODE_RCTRL = 228,
    SDL_SCANCODE_RSHIFT, SDL_SCANCODE_RALT, SDL_NUM_SCANCODES = 512
} SDL_Scancode;
typedef Sint32 SDL_Keycode;
#define SDLK_SC(x) ((x) | (1 << 30))
enum {
    SDLK_BACKSPACE = 8, SDLK_TAB = 9, SDLK_RETURN = 13, SDLK_ESCAPE = 27, SDLK_SPACE = 32,
    SDLK_0 = '0', SDLK_1, SDLK_2, SDLK_3, SDLK_4, SDLK_5, SDLK_6, SDLK_7, SDLK_8, SDLK_9,
    SDLK_LEFTBRACKET = '[', SDLK_RIGHTBRACKET = ']',
    SDLK_a = 'a', SDLK_b, SDLK_c, SDLK_d, SDLK_e, SDLK_f, SDLK_g, SDLK_h, SDLK_i, SDLK_j, SDLK_k,
    SDLK_l, SDLK_m, SDLK_n, SDLK_o, SDLK_p, SDLK_q, SDLK_r, SDLK_s, SDLK_t, SDLK_u, SDLK_v,
    SDLK_w, SDLK_x, SDLK_y, SDLK_z, SDLK_DELETE = 127,
    SDLK_F2 = SDLK_SC(59), SDLK_RIGHT = SDLK_SC(79), SDLK_LEFT, SDLK_DOWN, SDLK_UP,
    SDLK_KP_MINUS = SDLK_SC(86), SDLK_KP_PLUS, SDLK_KP_ENTER, SDLK_KP_1, SDLK_KP_9 = SDLK_SC(97),
    SDLK_KP_0, SDLK_LCTRL = SDLK_SC(224), SDLK_LALT = SDLK_SC(226), SDLK_RCTRL = SDLK_SC(228),
    SDLK_RALT = SDLK_SC(230)
};
const Uint8 *SDL_GetKeyboardState(int *n);

/* Events */
enum {
    SDL_QUIT = 0x100, SDL_WINDOWEVENT = 0x200, SDL_KEYDOWN = 0x300, SDL_KEYUP,
    SDL_TEXTINPUT = 0x303, SDL_MOUSEMOTION = 0x400, SDL_MOUSEBUTTONDOWN, SDL_MOUSEBUTTONUP
};
enum { SDL_WINDOWEVENT_RESIZED = 5 };
#define SDL_BUTTON_LEFT 1
typedef union {
    Uint32 type;
    struct { Uint32 type; Uint8 event; Sint32 data1, data2; } window;
    struct { Uint32 type; struct { int scancode; SDL_Keycode sym; } keysym; } key;
    struct { Uint32 type; char text[32]; } text;
    struct { Uint32 type; Sint32 x, y, xrel, yrel; } motion;
    struct { Uint32 type; Uint8 button; Sint32 x, y; } button;
} SDL_Event;
int SDL_PollEvent(SDL_Event *e);
static inline void SDL_PumpEvents(void) {}

/* Controllers are the page's: it steers with a2_host_stick (platform.h) */
typedef struct SDL_Joystick SDL_Joystick;
static inline int SDL_NumJoysticks(void) { return 1; }
SDL_Joystick *SDL_JoystickOpen(int i);
static inline const char *SDL_JoystickName(SDL_Joystick *j) { (void)j; return "the page's controls"; }
Sint16 SDL_JoystickGetAxis(SDL_Joystick *j, int axis);
Uint8 SDL_JoystickGetButton(SDL_Joystick *j, int b);

/* Sound: one mixer at a time, which the page asks for sound when it runs low */
typedef Uint32 SDL_AudioDeviceID;
#define AUDIO_U8 0x0008
#define AUDIO_S16LSB 0x8010
#define AUDIO_S16SYS AUDIO_S16LSB
#define AUDIO_F32SYS 0x8120
typedef struct {
    int freq;
    Uint16 format;
    Uint8 channels;
    Uint16 samples;
    void (*callback)(void *user, Uint8 *stream, int len);
    void *userdata;
} SDL_AudioSpec;
SDL_AudioDeviceID SDL_OpenAudioDevice(const char *name, int capture, const SDL_AudioSpec *want,
                                      SDL_AudioSpec *have, int allowed);
void SDL_CloseAudioDevice(SDL_AudioDeviceID d);
static inline void SDL_PauseAudioDevice(SDL_AudioDeviceID d, int on) { (void)d; (void)on; }
static inline void SDL_LockAudioDevice(SDL_AudioDeviceID d) { (void)d; } /* one thread */
static inline void SDL_UnlockAudioDevice(SDL_AudioDeviceID d) { (void)d; }
static inline int SDL_QueueAudio(SDL_AudioDeviceID d, const void *p, Uint32 n)
{
    (void)d; (void)p; (void)n;
    return -1; /* only used without a menu mixer, which the web build always has */
}

/* WAV files and conversion to 16-bit stereo */
typedef struct { const uint8_t *p; int n; } SDL_RWops;
typedef struct {
    int needed;
    Uint8 *buf;
    int len, len_cvt, len_mult;
    int from_bits, from_ch, from_rate, to_rate;
} SDL_AudioCVT;
SDL_RWops *SDL_RWFromConstMem(const void *p, int n);
SDL_AudioSpec *SDL_LoadWAV_RW(SDL_RWops *rw, int close, SDL_AudioSpec *spec, Uint8 **buf, Uint32 *len);
void SDL_FreeWAV(Uint8 *buf);
int SDL_BuildAudioCVT(SDL_AudioCVT *c, Uint16 from, Uint8 from_ch, int from_rate, Uint16 to,
                      Uint8 to_ch, int to_rate);
int SDL_ConvertAudio(SDL_AudioCVT *c);
#endif
