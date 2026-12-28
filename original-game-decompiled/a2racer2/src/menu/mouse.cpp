// mouse.cpp: the mouse pointer.
// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);

#pragma auto_inline(off)

extern "C" __declspec(dllimport) int __stdcall ShowCursor(int show);
extern "C" __declspec(dllimport) void *__stdcall LoadCursorA(void *instance, const char *name);
extern "C" __declspec(dllimport) void *__stdcall SetCursor(void *cursor);

struct ColorKey {
    unsigned long low, high;
};
struct MouseRect {
    long left, top, right, bottom;
};
struct MouseSurface;
struct MouseSurfaceMethods {
    void *slots[5];
    long (__stdcall *Blt)(MouseSurface *self, MouseRect *to, MouseSurface *from, MouseRect *part, unsigned long flags, void *effects); // +0x14
    void *slots18[23];
    long (__stdcall *SetColorKey)(MouseSurface *self, unsigned long flags, ColorKey *key); // +0x74
};
struct MouseSurface {
    MouseSurfaceMethods *lpVtbl;
};
struct Point {
    long x, y;
};
struct AnimFrame {
    int f00;
    int index;
};
struct Anim {
    int count;
    int f04;
    AnimFrame *frames;
};
struct Sprite {
    void *data;
    int f04;
    int width;
    int height;
    int f10, f14, f18, f1c;
};

extern int mouse_type;
extern int mouse_initialised;
extern int mouse_is_on;
extern int mouse_shown;
extern int mouse_anim_set;
extern char mouse_anim_flag;
extern int anim_count;
extern int track_count;
extern int mouse_f_4a17ec;
extern int mouse_f_4a17f0;
extern int mouse_f_4a17f4;
extern int mouse_f_4a17f8;
extern int mouse_anim;
extern int mouse_frame;
extern long mouse_x;
extern long mouse_y;
extern void *mouse_cursor;
extern MouseSurface *mouse_background;
extern unsigned long key_colour;
extern int f_4eacbc;
extern unsigned long f_4eac14;
extern Anim *anims;
extern Sprite *track_data;
extern int display_width;
extern int display_height;
// GLOBAL: MENU 0x43ff6c
extern MouseSurface *back_buffer;
// GLOBAL: MENU 0x43ff70
extern MouseSurface *front_buffer;
// GLOBAL: MENU 0x43ff54
extern MouseSurface *third_surface;

// FUNCTION: MENU 0x40df80
MouseSurface *create_surface(int width, int height);
unsigned long palette_color(unsigned long colour, int bits);
const char *dd_error(long result);
// FUNCTION: MENU 0x40df60
void restore_surface(MouseSurface *surface);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(Point *p);
int is_key_down(int key);
void clip_blit(int focus, int image, int x, int y, int mode);

// FUNCTION: MENU 0x4102e0
void get_mouse_pos(long *x, long *y, int *buttons);
// FUNCTION: MENU 0x410360
void save_under_mouse(int focus);
// FUNCTION: MENU 0x4105e0
void draw_mouse(int focus);
// FUNCTION: MENU 0x410830
void redraw_mouse(int focus);
// FUNCTION: MENU 0x4108c0
void show_mouse(int focus);

// FUNCTION: MENU 0x40fec0
int get_mouse_type()
{
    if (!mouse_initialised)
        fatal_error(" %s(%d) : (get_mouse_type) mouse not initialised", "C:\\work\\winlib\\Mouse.cpp", 64);
    return mouse_type;
}

// FUNCTION: MENU 0x40fef0
void set_mouse_type(int type)
{
    if (mouse_initialised)
        fatal_error(" %s(%d) : (set_mouse_type) Can't change type if mouse is already initialised", "C:\\work\\winlib\\Mouse.cpp", 85);
    if (type > 0 && type <= 2)
        mouse_type = type;
    else
        fatal_error(" %s(%d) : (set_mouse_type) Unknow mouse type (%d)", "C:\\work\\winlib\\Mouse.cpp", 95, type);
}

// FUNCTION: MENU 0x40ff40
int init_mouse()
{
    ColorKey key;
    unsigned long colour;
    key.high = key_colour;
    key.low = key_colour;
    switch (mouse_type) {
        case 1:
            mouse_cursor = LoadCursorA(0, (const char *)0x7f00);
            if (!mouse_cursor)
                fatal_error(" %s(%d) : (init_mouse) Unable to load default windows cursor", "C:\\work\\winlib\\Mouse.cpp", 122);
            break;
        case 2:
            if (mouse_anim == -1)
                fatal_error(" %s(%d) : (init_mouse) No mouse_anim initialised", "C:\\work\\winlib\\Mouse.cpp", 128);
            mouse_background = create_surface(64, 64);
            if (f_4eacbc) {
                if (f_4eacbc != 4)
                    colour = palette_color(key_colour, 8);
                else
                    colour = palette_color(f_4eac14, 24);
            } else
                colour = key_colour;
            key.high = colour;
            key.low = colour;
            long result = mouse_background->lpVtbl->SetColorKey(mouse_background, 8, &key);
            if (result)
                fatal_error(" %s(%d) : failed to set color key(%s)\n", "C:\\work\\winlib\\Mouse.cpp", 159, dd_error(result));
            break;
    }
    mouse_initialised = 1;
    return 1;
}

// FUNCTION: MENU 0x410060
void mouse_hide()
{
    if (mouse_shown && mouse_is_on) {
        switch (mouse_type) {
            case 1:
                ShowCursor(0);
                break;
            case 2:
                draw_mouse(0);
            default:
                ShowCursor(0);
        }
        mouse_shown = 0;
    }
}

// FUNCTION: MENU 0x4100a0
int mouse_visible()
{
    return mouse_is_on && mouse_shown;
}

// FUNCTION: MENU 0x4100c0
void mouse_show()
{
    int buttons;
    if (!mouse_shown && mouse_is_on) {
        get_mouse_pos(&mouse_x, &mouse_y, &buttons);
        switch (mouse_type) {
            case 1:
                ShowCursor(1);
                break;
            case 2:
                show_mouse(0);
            default:
                ShowCursor(1);
        }
        mouse_shown = 1;
    }
}

// FUNCTION: MENU 0x410120
void mouse_on()
{
    if (!mouse_initialised)
        fatal_error(" %s(%d) : (mouse_on) Mouse is not initialised", "C:\\work\\winlib\\Mouse.cpp", 287);
    if (!mouse_is_on) {
        mouse_is_on = 1;
        mouse_show();
    }
}

// FUNCTION: MENU 0x410160
void mouse_off()
{
    if (!mouse_initialised)
        fatal_error(" %s(%d) : (mouse_off) Mouse is not initialised", "C:\\work\\winlib\\Mouse.cpp", 309);
    if (mouse_is_on) {
        mouse_hide();
        mouse_is_on = 0;
    }
}

// FUNCTION: MENU 0x4101a0
void set_mouse_anim(int anim, int frame, char flag)
{
    if (mouse_type == 1)
        fatal_error(" %s(%d) : (set_mouse_anim) You can't change the windows default mouse", "C:\\work\\winlib\\Mouse.cpp", 348);
    if (anim < 0 || anim >= anim_count)
        fatal_error(" %s(%d) : (set_mouse_anim) illegal animation for mouse %d (max %d), current animation %d\n", "C:\\work\\winlib\\Mouse.cpp", 352, anim, anim_count);
    if (frame < 0 || frame >= anims[anim].count)
        fatal_error(" %s(%d) : (set_mouse_anim) illegal frame nr for mouse %d (max %d), current animation %d\n", "C:\\work\\winlib\\Mouse.cpp", 356, frame, anims[anim].count, anim);
    int image = anims[anim].frames[frame].index;
    if (image < 0 || image >= track_count)
        fatal_error("%s(%d) : (set_mouse_anim) image %d used, is out side bounds (%d).\n", "C:\\work\\winlib\\Mouse.cpp", 361, image, track_count);
    if (!track_data[image].data)
        fatal_error("%s(%d) : (set_mouse_anim) mouse image (%d) is trying to dereference a NULL pointer.\n", "C:\\work\\winlib\\Mouse.cpp", 364, image);
    if (track_data[image].width > 64 || track_data[image].height > 64)
        fatal_error("%s(%d) : (set_mouse_anim) mouse anim is to big max. (width: %d, height: %d).\n", "C:\\work\\winlib\\Mouse.cpp", 369, 64, 64);
    mouse_frame = frame;
    mouse_anim = anim;
    mouse_anim_flag = flag;
    mouse_anim_set = 1;
}

// FUNCTION: MENU 0x4102e0
void get_mouse_pos(long *x, long *y, int *buttons)
{
    Point p;
    if (!mouse_initialised)
        fatal_error(" %s(%d) : (get_mouse_pos) Mouse is not initialised", "C:\\work\\winlib\\Mouse.cpp", 450);
    GetCursorPos(&p);
    *x = p.x;
    *y = p.y;
    *buttons = 0;
    if (is_key_down(1))
        *buttons = 1;
    if (is_key_down(2))
        *buttons += 2;
}

// FUNCTION: MENU 0x410360
void save_under_mouse(int focus)
{
    MouseRect from, to;
    long result;
    int image = anims[mouse_anim].frames[mouse_frame].index;
    int left = mouse_x;
    int top = mouse_y;
    int right = track_data[image].width + mouse_x;
    int bottom = track_data[image].height + mouse_y;
    if (right >= 0 && mouse_x <= display_width && bottom >= 0 && mouse_y <= display_height) {
        if (mouse_x < 0)
            left = 0;
        if (mouse_y < 0)
            top = 0;
        if (bottom > display_height)
            bottom = display_height;
        if (right > display_width)
            right = display_width;
        if (left < right && top < bottom) {
            to.left = left;
            to.top = top;
            to.right = right;
            to.bottom = bottom;
            from.left = 0;
            from.top = 0;
            from.right = right - left;
            from.bottom = bottom - top;
            switch (focus) {
            case 0:
                restore_surface(back_buffer);
                result = mouse_background->lpVtbl->Blt(mouse_background, &from, back_buffer, &to, 0x1000000, 0);
                if (result)
                    fatal_error(" %s(%d) : (store_mouse_button) blitting error %s (source -> x: %d, y: %d, bx: %d, by: %d : dest -> x: %d, y: %d, bx: %d, by: %d)", "C:\\work\\winlib\\Mouse.cpp", 557, dd_error(result), to.left, to.top, to.right, to.bottom, from.left, from.top, from.right, from.bottom);
                break;
            case 1:
                restore_surface(front_buffer);
                result = mouse_background->lpVtbl->Blt(mouse_background, &from, front_buffer, &to, 0x1000000, 0);
                if (result)
                    fatal_error(" %s(%d) : (store_mouse_button) blitting error %s (source -> x: %d, y: %d, bx: %d, by: %d : dest -> x: %d, y: %d, bx: %d, by: %d)", "C:\\work\\winlib\\Mouse.cpp", 567, dd_error(result), to.left, to.top, to.right, to.bottom, from.left, from.top, from.right, from.bottom);
                break;
            case 2:
                restore_surface(third_surface);
                result = mouse_background->lpVtbl->Blt(mouse_background, &from, third_surface, &to, 0x1000000, 0);
                if (result)
                    fatal_error(" %s(%d) : (store_mouse_button) blitting error %s (source -> x: %d, y: %d, bx: %d, by: %d : dest -> x: %d, y: %d, bx: %d, by: %d)", "C:\\work\\winlib\\Mouse.cpp", 577, dd_error(result), to.left, to.top, to.right, to.bottom, from.left, from.top, from.right, from.bottom);
                break;
            }
            mouse_f_4a17f4 = mouse_f_4a17ec;
            mouse_f_4a17f8 = mouse_f_4a17f0;
            mouse_f_4a17ec = mouse_x;
            mouse_f_4a17f0 = mouse_y;
        }
    }
}

// FUNCTION: MENU 0x4105e0
void draw_mouse(int focus)
{
    MouseRect from, to;
    long result;
    int image = anims[mouse_anim].frames[mouse_frame].index;
    int left = mouse_f_4a17ec;
    int top = mouse_f_4a17f0;
    int right = track_data[image].width + mouse_f_4a17ec;
    int bottom = track_data[image].height + mouse_f_4a17f0;
    if (right >= 0 && mouse_f_4a17ec <= display_width && bottom >= 0 && mouse_f_4a17f0 <= display_height) {
        if (mouse_f_4a17ec < 0)
            left = 0;
        if (mouse_f_4a17f0 < 0)
            top = 0;
        if (bottom > display_height)
            bottom = display_height;
        if (right > display_width)
            right = display_width;
        if (left < right && top < bottom) {
            from.left = 0;
            from.top = 0;
            from.right = right - left;
            from.bottom = bottom - top;
            to.left = left;
            to.top = top;
            to.right = right;
            to.bottom = bottom;
            switch (focus) {
            case 0:
                restore_surface(back_buffer);
                result = back_buffer->lpVtbl->Blt(back_buffer, &to, mouse_background, &from, 0x1000000, 0);
                if (result)
                    fatal_error(" %s(%d) : (restore_mouse_button) blitting error %s (source -> x: %d, y: %d, bx: %d, by: %d : dest -> x: %d, y: %d, bx: %d, by: %d)", "C:\\work\\winlib\\Mouse.cpp", 654, dd_error(result), from.left, from.top, from.right, from.bottom, to.left, to.top, to.right, to.bottom);
                break;
            case 1:
                restore_surface(front_buffer);
                result = front_buffer->lpVtbl->Blt(front_buffer, &to, mouse_background, &from, 0x1000000, 0);
                if (result)
                    fatal_error(" %s(%d) : (restore_mouse_button) blitting error %s (source -> x: %d, y: %d, bx: %d, by: %d : dest -> x: %d, y: %d, bx: %d, by: %d)", "C:\\work\\winlib\\Mouse.cpp", 664, dd_error(result), from.left, from.top, from.right, from.bottom, to.left, to.top, to.right, to.bottom);
                break;
            case 2:
                restore_surface(third_surface);
                result = third_surface->lpVtbl->Blt(third_surface, &to, mouse_background, &from, 0x1000000, 0);
                if (result)
                    fatal_error(" %s(%d) : (restore_mouse_button) blitting error %s (source -> x: %d, y: %d, bx: %d, by: %d : dest -> x: %d, y: %d, bx: %d, by: %d)", "C:\\work\\winlib\\Mouse.cpp", 674, dd_error(result), from.left, from.top, from.right, from.bottom, to.left, to.top, to.right, to.bottom);
                break;
            }
        }
    }
}

// FUNCTION: MENU 0x410830
void redraw_mouse(int focus)
{
    if (!mouse_initialised)
        fatal_error(" %s(%d) : (draw_mouse) Mouse is not initialised", "C:\\work\\winlib\\Mouse.cpp", 685);
    if (mouse_type == 1)
        fatal_error(" %s(%d) : (draw_mouse) You can't change the windows default mouse", "C:\\work\\winlib\\Mouse.cpp", 690);
    if (mouse_type == 2 && !mouse_anim_set)
        fatal_error(" %s(%d) : (draw_mouse) No mouse animation is set", "C:\\work\\winlib\\Mouse.cpp", 695);
    if (mouse_f_4a17ec != -1 && mouse_f_4a17f0 != -1)
        draw_mouse(focus);
}

// FUNCTION: MENU 0x4108c0
void show_mouse(int focus)
{
    if (!mouse_initialised)
        fatal_error(" %s(%d) : (draw_mouse) Mouse is not initialised", "C:\\work\\winlib\\Mouse.cpp", 713);
    if (mouse_type == 1)
        fatal_error(" %s(%d) : (draw_mouse) You can't change the windows default mouse", "C:\\work\\winlib\\Mouse.cpp", 718);
    if (mouse_type == 2 && !mouse_anim_set)
        fatal_error(" %s(%d) : (draw_mouse) No mouse animation is set", "C:\\work\\winlib\\Mouse.cpp", 723);
    int image = anims[mouse_anim].frames[mouse_frame].index;
    save_under_mouse(focus);
    clip_blit(focus, image, mouse_x, mouse_y, 3);
}

// FUNCTION: MENU 0x410970
int handle_mouse()
{
    int buttons;
    if (!mouse_initialised)
        fatal_error(" %s(%d) : (handle_mouse) Mouse is not initialised", "C:\\work\\winlib\\Mouse.cpp", 751);
    get_mouse_pos(&mouse_x, &mouse_y, &buttons);
    if (mouse_is_on && mouse_shown) {
        switch (mouse_type) {
            case 1:
                SetCursor(mouse_cursor);
                break;
            case 2:
                if (mouse_f_4a17ec != mouse_x || mouse_f_4a17f0 != mouse_y) {
                    redraw_mouse(0);
                    show_mouse(0);
                }
                break;
        }
    }
    return 0;
}
