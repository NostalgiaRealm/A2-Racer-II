// surface.cpp: DirectDraw surfaces.
#include <string.h>
#include "com.h"

struct SurfaceC;
struct SurfaceMethods {
    void *slots[5];
    long (__stdcall *Blt)(SurfaceC *self, void *to, SurfaceC *from, void *part, unsigned long flags, void *effects); // +0x14
    void *slots18[18];
    long (__stdcall *IsLost)(SurfaceC *self);                                                                        // +0x60
    long (__stdcall *Lock)(SurfaceC *self, void *part, void *description, unsigned long flags, void *event);         // +0x64
    void *slots68;
    long (__stdcall *Restore)(SurfaceC *self);                                                                       // +0x6c
    void *slots70[4];
    long (__stdcall *Unlock)(SurfaceC *self, void *data);                                                            // +0x80
};
struct SurfaceC {
    SurfaceMethods *lpVtbl;
};
struct DirectDrawC;
struct DirectDrawMethods {
    void *slots[6];
    long (__stdcall *CreateSurface)(DirectDrawC *self, void *description, SurfaceC **surface, void *outer);          // +0x18
};
struct DirectDrawC {
    DirectDrawMethods *lpVtbl;
};

const char *dd_error(long result);
// FUNCTION: MENU 0x40df60
void restore_surface(SurfaceC *surface);
// GLOBAL: MENU 0x43ff50
extern DirectDrawC *display_draw;
// GLOBAL: MENU 0x43ff6c
extern SurfaceC *back_buffer;
// GLOBAL: MENU 0x43ff70
extern SurfaceC *front_buffer;
// GLOBAL: MENU 0x43ff54
extern SurfaceC *third_surface;
extern int back_ready;
extern int front_ready;
extern int third_ready;
extern int no_draw;

struct PixelFormat {
    unsigned long v[8];
};
struct SurfaceDescription {
    unsigned long size;      // +0x00
    unsigned long flags;     // +0x04
    unsigned long height;    // +0x08
    unsigned long width;     // +0x0c
    long pitch;              // +0x10
    unsigned long f14[4];
    void *data;              // +0x24
    unsigned long keys[8];   // +0x28
    PixelFormat format;      // +0x48
    unsigned long caps;      // +0x68
};

// FUNCTION: MENU 0x40dc20
void *lock_focus(int focus)
{
    SurfaceDescription d;
    SurfaceC *surface;
    switch (focus) {
    case 0:
        if (!back_ready)
            return 0;
        surface = back_buffer;
        break;
    case 1:
        if (!front_ready)
            return 0;
        surface = front_buffer;
        break;
    case 2:
        if (!third_ready)
            return 0;
        surface = third_surface;
        break;
    default:
        fatal_error(" %s(%d) : unidentified focus error (%d).\n", "C:\\work\\winlib\\surface.cpp", 125, focus);
    }
    restore_surface(surface);
    memset(&d, 0, sizeof(d));
    d.size = sizeof(d);
    long result = surface->lpVtbl->Lock(surface, 0, &d, 1, 0);
    if (result)
        fatal_error(" %s(%d) : could not lock surface (%s)\n", "C:\\work\\winlib\\surface.cpp", 136, dd_error(result));
    return d.data;
}

// FUNCTION: MENU 0x40dd00
void *lock_focus_pitch(int focus, long *pitch)
{
    SurfaceDescription d;
    SurfaceC *surface;
    switch (focus) {
    case 0:
        if (!back_ready)
            return 0;
        surface = back_buffer;
        break;
    case 1:
        if (!front_ready)
            return 0;
        surface = front_buffer;
        break;
    case 2:
        if (!third_ready)
            return 0;
        surface = third_surface;
        break;
    default:
        fatal_error(" %s(%d) : unidentified focus error (%d).\n", "C:\\work\\winlib\\surface.cpp", 196, focus);
    }
    memset(&d, 0, sizeof(d));
    d.size = sizeof(d);
    restore_surface(surface);
    long result = surface->lpVtbl->Lock(surface, 0, &d, 1, 0);
    if (result)
        fatal_error(" %s(%d) : could not lock surface (%s)\n", "C:\\work\\winlib\\surface.cpp", 207, dd_error(result));
    *pitch = d.pitch;
    return d.data;
}

// FUNCTION: MENU 0x40ddf0
void *lock_surface_pitch(SurfaceC *surface, long *pitch)
{
    SurfaceDescription d;
    memset(&d, 0, sizeof(d));
    d.size = sizeof(d);
    restore_surface(surface);
    long result = surface->lpVtbl->Lock(surface, 0, &d, 1, 0);
    if (result)
        fatal_error(" %s(%d) : could not lock surface (%s)\n", "C:\\work\\winlib\\surface.cpp", 256, dd_error(result));
    *pitch = d.pitch;
    return d.data;
}

// FUNCTION: MENU 0x40de70
void unlock_focus(int focus, void *data)
{
    SurfaceC *surface;
    switch (focus) {
    case 0:
        if (!back_ready)
            return;
        surface = back_buffer;
        break;
    case 1:
        if (!front_ready)
            return;
        surface = front_buffer;
        break;
    case 2:
        if (!third_ready)
            return;
        surface = third_surface;
        break;
    default:
        fatal_error(" %s(%d) : unidentified focus error (%d).\n", "C:\\work\\winlib\\surface.cpp", 345, focus);
    }
    restore_surface(surface);
    long result = surface->lpVtbl->Unlock(surface, data);
    if (result)
        fatal_error(" %s(%d) : could not unlock surface (%s)\n", "C:\\work\\winlib\\surface.cpp", 353, dd_error(result));
}

// FUNCTION: MENU 0x40df10
void unlock_surface(SurfaceC *surface, void *data)
{
    restore_surface(surface);
    long result = surface->lpVtbl->Unlock(surface, data);
    if (result)
        fatal_error(" %s(%d) : could not unlock surface (%s)\n", "C:\\work\\winlib\\surface.cpp", 376, dd_error(result));
}

#pragma auto_inline(off)
// FUNCTION: MENU 0x40df60
void restore_surface(SurfaceC *surface)
{
    if (surface->lpVtbl->IsLost(surface))
        surface->lpVtbl->Restore(surface);
}
#pragma auto_inline(on)

// FUNCTION: MENU 0x40df80
SurfaceC *create_surface(int width, int height)
{
    SurfaceDescription d;
    SurfaceC *surface;
    memset(&d, 0, sizeof(d));
    d.size = sizeof(d);
    d.flags = 7;
    d.width = width;
    d.height = height;
    d.caps = 0x800;
    long result = display_draw->lpVtbl->CreateSurface(display_draw, &d, &surface, 0);
    if (result)
        fatal_error(" %s(%d) : could not create surface (%s)\n", "C:\\work\\winlib\\surface.cpp", 463, dd_error(result));
    return surface;
}

// FUNCTION: MENU 0x40e000
SurfaceC *create_surface_caps(int width, int height, unsigned long caps)
{
    SurfaceDescription d;
    SurfaceC *surface;
    memset(&d, 0, sizeof(d));
    d.size = sizeof(d);
    d.flags = 7;
    d.caps = caps;
    d.width = width;
    d.height = height;
    long result = display_draw->lpVtbl->CreateSurface(display_draw, &d, &surface, 0);
    if (result)
        fatal_error(" %s(%d) : could not create surface (%s)\n", "C:\\work\\winlib\\surface.cpp", 540, dd_error(result));
    return surface;
}

// FUNCTION: MENU 0x40e090
int can_lock(int focus)
{
    SurfaceC *surface;
    SurfaceDescription d;
    if (no_draw && focus == 0)
        return 0;
    switch (focus) {
    case 0:
        surface = back_buffer;
        break;
    case 1:
        surface = front_buffer;
        break;
    case 2:
        surface = third_surface;
        break;
    default:
        fatal_error(" %s(%d) : unidentified focus error (%d).\n", "C:\\work\\winlib\\surface.cpp", 1088, focus);
    }
    memset(&d, 0, sizeof(d));
    d.size = sizeof(d);
    restore_surface(surface);
    if (surface->lpVtbl->Lock(surface, 0, &d, 1, 0))
        return 0;
    long result = surface->lpVtbl->Unlock(surface, 0);
    return result == 0;
}
