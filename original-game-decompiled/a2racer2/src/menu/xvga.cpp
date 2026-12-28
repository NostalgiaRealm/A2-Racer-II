// xvga.cpp: the log, the fatal error and the end of the display.
#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *text);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(void *window, int how);
extern "C" __declspec(dllimport) int __stdcall MessageBoxExA(void *window, const char *text, const char *title, unsigned int kind, unsigned short language);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void *window, unsigned int message, unsigned int a, long b);

struct Surface {
    virtual long __stdcall QueryInterface(void *id, void **out) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

// GLOBAL: MENU 0x43ffa0
extern int f_43ffa0;
// GLOBAL: MENU 0x43ffa4
extern int f_43ffa4;
// GLOBAL: MENU 0x43ff88
extern int draw_made;
// GLOBAL: MENU 0x43ff8c
extern int back_made;
// GLOBAL: MENU 0x43ff90
extern int front_made;
// GLOBAL: MENU 0x43ff94
extern int third_made;
// GLOBAL: MENU 0x436b5c
extern int full_screen;
// GLOBAL: MENU 0x43ff6c
extern Surface *back_buffer;
// GLOBAL: MENU 0x43ff70
extern Surface *front_buffer;
// GLOBAL: MENU 0x43ff54
extern Surface *third_surface;
// GLOBAL: MENU 0x43ff50
extern Surface *display_draw;
// GLOBAL: MENU 0x43ff64
extern void *di_window;
// FUNCTION: MENU 0x40f900
void release_4fa56c();
// FUNCTION: MENU 0x414ac0
void each_track();
// FUNCTION: MENU 0x4183d0
void release_input_devices();
// FUNCTION: MENU 0x418310
int stop_timers();
// FUNCTION: MENU 0x413140
int handle_one_message();
// FUNCTION: MENU 0x4130b0
int handle_messages_2();

#pragma auto_inline(off)

// FUNCTION: MENU 0x40d490
void set_4eac10(int a, int b)
{
    f_43ffa0 = b;
    f_43ffa4 = a;
}

// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...)
{
    char text[800];
    if (f_43ffa0 == 1) {
        switch (f_43ffa4) {
        case 0: {
            FILE *f = fopen("debug.txt", "at+");
            if (f) {
                va_list args;
                va_start(args, fmt);
                vsprintf(text, fmt, args);
                fprintf(f, text);
                fclose(f);
            }
            break;
        }
        case 1:
            OutputDebugStringA(text);
            break;
        }
    }
}

// FUNCTION: MENU 0x40d540
void exit_xvga()
{
    release_4fa56c();
    each_track();
    if (draw_made) {
        release_input_devices();
        if (back_made) {
            trace("Releasing screen\n");
            back_buffer->Release();
            back_buffer = 0;
            back_made = 0;
        }
        if (front_made && !full_screen) {
            trace("Releasing buffer screen\n");
            front_buffer->Release();
            front_buffer = 0;
            front_made = 0;
        }
        if (third_made) {
            trace("Releasing buffer screen\n");
            third_surface->Release();
            third_surface = 0;
            third_made = 0;
        }
        trace("Releasing dd object\n");
        display_draw->Release();
        display_draw = 0;
        draw_made = 0;
    }
    stop_timers();
    trace("post quit\n");
    PostMessageA(di_window, 0x10, 0, 0);
    while (handle_one_message())
        ;
}

// FUNCTION: MENU 0x40d650
int fatal_error(const char *fmt, ...)
{
    char text[400];
    va_list args;
    va_start(args, fmt);
    vsprintf(text, fmt, args);
    set_4eac10(0, 1);
    trace("[%d] %s\n", 0, text);
    ShowWindow(di_window, 6);
    while (handle_messages_2())
        ;
    MessageBoxExA(0, text, "Fout", 0x10010, 0);
    exit_xvga();
    exit(0);
    return 0;
}
