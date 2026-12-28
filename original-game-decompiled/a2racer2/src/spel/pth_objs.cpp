// pth_objs.cpp: the objects that follow a path. The file's name is not known
// (pth_main.cpp follows); this one and the functions' names are ours.
#include <windows.h>
#include "spel.h"
#include <stdlib.h>

// Built so that the functions are called, not taken in as /Ob2 would.
#pragma auto_inline(off)

struct PathObject {
    char pad00[0x10];
    int object;              // +0x10 index into the vehicles, -1 for none
};

// FUNCTION: SPEL 0x4142b0
void change_active_camera(int camera);
// FUNCTION: SPEL 0x43f950
void free_object(int object);
// FUNCTION: SPEL 0x428a70
void stop_object_sound(int object);
// FUNCTION: SPEL 0x441700
void fn_441700(int object);

// FUNCTION: SPEL 0x432a70
void camera_0()
{
    change_active_camera(0);
}

// FUNCTION: SPEL 0x432d80
void end_siren_path(PathObject *p)
{
    siren(p->object, 0);
    if (p->object != -1)
        free_object(p->object);
}

// FUNCTION: SPEL 0x433380
void end_sound_path(PathObject *p)
{
    if (p->object != -1) {
        stop_object_sound(p->object);
        fn_441700(p->object);
        free_object(p->object);
    }
}

// FUNCTION: SPEL 0x434140
int path_true()
{
    return 1;
}

// FUNCTION: SPEL 0x434640
void end_path(PathObject *p)
{
    if (p->object != -1) {
        stop_object_sound(p->object);
        free_object(p->object);
    }
}

// FUNCTION: SPEL 0x4348d0
void end_quiet_path(PathObject *p)
{
    if (p->object != -1)
        free_object(p->object);
}
