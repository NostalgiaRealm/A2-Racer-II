// forms.cpp: windows with controls.
// COMPILED BY: vc50sp1
#include "com.h"

#pragma auto_inline(off)

extern IUnknown_ *object_4fa56c;

// FUNCTION: MENU 0x40f900
void release_4fa56c()
{
    if (object_4fa56c) {
        object_4fa56c->Release();
        object_4fa56c = 0;
    }
}

struct Control {
    int x, y;
    int type;                // +0x08 -1 behind the last one
    int f0c;
    int state;               // +0x10
    int old_state;           // +0x14
    void *window;            // +0x18
};
extern "C" __declspec(dllimport) void *__stdcall SetFocus(void *window);
extern "C" __declspec(dllimport) void *__stdcall GetFocus();
extern "C" __declspec(dllimport) int __stdcall EnableWindow(void *window, int enable);
extern "C" __declspec(dllimport) int __stdcall GetWindowTextA(void *window, char *text, int max_count);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(void *window, void *rect);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(void *window, void *rect);
extern "C" __declspec(dllimport) void *__stdcall GetDC(void *window);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(void *window, void *dc);
extern "C" __declspec(dllimport) int __stdcall DrawTextA(void *dc, const char *text, int count, void *rect, unsigned int format);
extern "C" __declspec(dllimport) void *__stdcall SelectObject(void *dc, void *obj);
extern "C" __declspec(dllimport) unsigned long __stdcall SetTextColor(void *dc, unsigned long color);
extern "C" __declspec(dllimport) unsigned long __stdcall SetBkColor(void *dc, unsigned long color);
extern "C" __declspec(dllimport) int __stdcall SetBkMode(void *dc, int mode);

struct WinFont {
    void *font;              // +0x00
    int bk_mode;             // +0x04
    unsigned long bk_color;  // +0x08
    unsigned long text_color;// +0x0c
};
extern WinFont win_fonts[];
extern int display_width;
extern int display_height;

struct Rect {
    long left, top, right, bottom;
};

extern void *di_window;
extern int last_control;
extern int form_f_438548;
extern Control *controls;
#pragma pack(push, 1)
struct ControlType {
    char used;               // +0x00
    void (*create)(Control *control, int index);                                                    // +0x01
    void (*destroy)(Control *control);                                                              // +0x05
    char pad09[4];
    void (*help)(Control *control);                                                                 // +0x0d
    void (*on_focus)(Control *control);                                                             // +0x11
    int (__stdcall *message)(void *window, unsigned int message, unsigned int wparam, long lparam); // +0x15
};
#pragma pack(pop)
extern ControlType control_types[];

struct AnimFrame {
    int f00;
    int index;
};
struct Anim {
    int count;
    int f04;
    AnimFrame *frames;
};
extern Anim *anims;
extern int track_count;

struct ImgFont {
    char pad00[0x90];
    int loaded;              // +0x90
};

// FUNCTION: MENU 0x40ece0
ImgFont *get_font();
// FUNCTION: MENU 0x40ecf0
void set_font(ImgFont *font);
// FUNCTION: MENU 0x40f670
int print_text(int surface, int x, int y, const char *fmt, ...);
// FUNCTION: MENU 0x40f830
int text_width(const char *text);
// FUNCTION: MENU 0x40f8f0
int text_height(const char *text);

// FUNCTION: MENU 0x411170
void draw_control_text_0(int index, const char *text, int font, int align);
// FUNCTION: MENU 0x411280
void draw_control_text_1(int index, const char *text, ImgFont *font, int align);

// FUNCTION: MENU 0x411970
int get_control_index(void *window);
// FUNCTION: MENU 0x411b00
void destroy_form();

// FUNCTION: MENU 0x410dd0
int dispatch_form_message(void *window, unsigned int message, unsigned int wparam, long lparam)
{
    int type = controls[get_control_index(window)].type;
    if (type != -1 && control_types[type].used) {
        if (control_types[type].message)
            return control_types[type].message(window, message, wparam, lparam);
    } else
        fatal_error(" %s(%d) : (dispatch_form_message) Unused control type found (%d) ", "C:\\work\\winlib\\Forms.cpp", 58, type);
    return 0;
}

// FUNCTION: MENU 0x410e40
void focus_next_control(void *window)
{
    int i = get_control_index(window);
    do {
        if (i == last_control)
            i = 0;
        else
            i++;
    } while (!SetFocus(controls[i].window));
}

// FUNCTION: MENU 0x410e80
void focus_prev_control(void *window)
{
    int i = get_control_index(window);
    do {
        if (i == 0)
            i = last_control;
        else
            i--;
    } while (!SetFocus(controls[i].window));
}

// FUNCTION: MENU 0x410ec0
void set_control_state(int index, int state)
{
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (set_control_state) control doesn't existed (%d) nmbofcontrols (%d) ", "C:\\work\\winlib\\Forms.cpp", 133, index, last_control);
    if (!controls)
        fatal_error(" %s(%d) : (set_control_state) No active from ", "C:\\work\\winlib\\Forms.cpp", 138);
    controls[index].old_state = controls[index].state;
    controls[index].state = state;
    switch (state) {
    case 4:
        form_f_438548 = index;
        break;
    case 1:
        if (GetFocus() != controls[index].window) {
            if (controls[index].type != 4)
                SetFocus(controls[index].window);
            else
                fatal_error(" %s(%d) : (set_control_state) areabutton control's can't have focus (%d)", "C:\\work\\winlib\\Forms.cpp", 158, index);
        }
        break;
    case 2:
        EnableWindow(controls[index].window, 0);
        break;
    case 3:
        EnableWindow(controls[index].window, 1);
        break;
    }
}

// FUNCTION: MENU 0x410fe0
void enable_control(int index)
{
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (enable_control) control doesn't existed (%d) nmbofcontrols (%d) ", "C:\\work\\winlib\\Forms.cpp", 181, index, last_control);
    if (!controls)
        fatal_error(" %s(%d) : (enable_control) No active from ", "C:\\work\\winlib\\Forms.cpp", 186);
    EnableWindow(controls[index].window, 1);
}

// FUNCTION: MENU 0x411060
void disable_control(int index)
{
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (disable_control) control doesn't existed (%d) nmbofcontrols (%d) ", "C:\\work\\winlib\\Forms.cpp", 204, index, last_control);
    if (!controls)
        fatal_error(" %s(%d) : (disable_control) No active from ", "C:\\work\\winlib\\Forms.cpp", 209);
    EnableWindow(controls[index].window, 0);
}

// FUNCTION: MENU 0x4110e0
int get_focused_control()
{
    return get_control_index(GetFocus());
}

// FUNCTION: MENU 0x4110f0
void focus_control(int index)
{
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (focus_control) control doesn't existed (%d) nmbofcontrols (%d) ", "C:\\work\\winlib\\Forms.cpp", 241, index, last_control);
    if (!controls)
        fatal_error(" %s(%d) : (focus_control) No active from ", "C:\\work\\winlib\\Forms.cpp", 246);
    SetFocus(controls[index].window);
}

// FUNCTION: MENU 0x411170
void draw_control_text_0(int index, const char *text, int font, int align)
{
    Rect r;
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (draw_control_text) control doesn't existed (%d) nmbofcontrols (%d) ", "C:\\work\\winlib\\Forms.cpp", 271, index, last_control);
    GetClientRect(controls[index].window, &r);
    void *dc = GetDC(controls[index].window);
    if (win_fonts[font].font) {
        SelectObject(dc, win_fonts[font].font);
        SetTextColor(dc, win_fonts[font].text_color);
        SetBkColor(dc, win_fonts[font].bk_color);
        SetBkMode(dc, win_fonts[font].bk_mode);
    }
    switch (align) {
    case 2:
        DrawTextA(dc, text, -1, &r, 0x26);
        break;
    case 1:
        DrawTextA(dc, text, -1, &r, 0x24);
        break;
    case 0:
        DrawTextA(dc, text, -1, &r, 0x25);
        break;
    default:
        DrawTextA(dc, text, -1, &r, 0x25);
        break;
    }
    ReleaseDC(controls[index].window, dc);
}

// FUNCTION: MENU 0x411280
void draw_control_text_1(int index, const char *text, ImgFont *font, int align)
{
    Rect client, win;
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (draw_control_text) control doesn't existed (%d) nmbofcontrols (%d) ", "C:\\work\\winlib\\Forms.cpp", 325, index, last_control);
    GetClientRect(controls[index].window, &client);
    GetWindowRect(controls[index].window, &win);
    if (!font->loaded)
        fatal_error(" %s(%d) : (draw_control_text) trying to print text with illegal img font (not loaded) control (%d)", "C:\\work\\winlib\\Forms.cpp", 335, index);
    ImgFont *old = get_font();
    set_font(font);
    switch (align) {
    case 2:
        win.top += client.bottom / 2;
        win.top -= text_height(text) / 2;
        win.left += client.right;
        win.left -= text_width(text) / 2;
        win.left -= 8;
        print_text(0, win.left, win.top, text);
        break;
    case 1:
        win.top += client.bottom / 2;
        win.top -= text_height(text) / 2;
        win.left += 8;
        print_text(0, win.left, win.top, text);
        break;
    case 0:
        win.left += (client.right + 1) / 2;
        win.top += (client.bottom + 1) / 2;
        win.left -= text_width(text) / 2;
        win.top -= text_height(text) / 2;
        print_text(0, win.left, win.top, text);
        break;
    default:
        win.left += client.right / 2;
        win.top += client.bottom / 2;
        win.left -= text_width(text) / 2;
        win.top -= text_height(text) / 2;
        print_text(0, win.left, win.top, text);
        break;
    }
    set_font(old);
}

// FUNCTION: MENU 0x411490
void draw_control_window_text(int index, int text_type, int font0, ImgFont *font1, int align)
{
    char text[50];
    GetWindowTextA(controls[index].window, text, 50);
    switch (text_type) {
    case 0:
        draw_control_text_0(index, text, font0, align);
        break;
    case 1:
        draw_control_text_1(index, text, font1, align);
        break;
    default:
        fatal_error(" %s(%d) : (draw_control_text) invalid text type (%d) for control (%d)", "C:\\work\\winlib\\Forms.cpp", 417, text_type, index);
        break;
    }
}

// FUNCTION: MENU 0x411520
void draw_control_text(int control, const char *a, int text_type, int b, ImgFont *c, int d)
{
    switch (text_type) {
    case 0:
        draw_control_text_0(control, a, b, d);
        break;
    case 1:
        draw_control_text_1(control, a, c, d);
        break;
    default:
        fatal_error(" %s(%d) : (draw_control_text) invalid text type (%d) for control (%d)", "C:\\work\\winlib\\Forms.cpp", 448, text_type, control);
        break;
    }
}

// FUNCTION: MENU 0x411590
int get_control_frame_image(int anim, int frame)
{
    int image = anims[anim].frames[frame].index;
    if (image < 0 || image > track_count)
        fatal_error("%s(%d) : control illegal frame image.", "C:\\work\\winlib\\Forms.cpp", 467);
    return image;
}

// FUNCTION: MENU 0x4115e0
void check_control_position(int index, int x, int y, int w, int h)
{
    if (x < 0 || y < 0 || x > display_width || y > display_height)
        fatal_error(" %s(%d) : (check_control_position) upper left corner is off screen control (%d) x (%d) y (%d)", "C:\\work\\winlib\\Forms.cpp", 479, index, x, y);
    if (w <= 0 || h <= 0)
        fatal_error(" %s(%d) : (check_control_position) width or height is negative or zero, control (%d) w (%d) h (%d)", "C:\\work\\winlib\\Forms.cpp", 484, index, w, h);
    if (w > display_width || h > display_height || w + x > display_width || h + y > display_height)
        fatal_error(" %s(%d) : (check_control_position) lower rigth corner is off screen control (%d) w (%d) h (%d) w+x (%d) h+y (%d)", "C:\\work\\winlib\\Forms.cpp", 489, index, w, h, w + x, h + y);
}

// FUNCTION: MENU 0x4116a0
int get_previous_control_index(int index, int type)
{
    if (index < 0 || index > last_control)
        fatal_error(" %s(%d) : (get_previous_control_index) control doesn't existed (%d) nmbofcontrols (%d) ", "C:\\work\\winlib\\Forms.cpp", 510, index, last_control);
    if (index == 0)
        return -1;
    while (index > 0) {
        index--;
        if (controls[index].type == type)
            return index;
    }
    return -1;
}

// FUNCTION: MENU 0x411710
int get_next_control_index(int index, int type)
{
    if (index < 0 || index > last_control)
        fatal_error(" %s(%d) : (get_next_control_index) control doesn't existed (%d) nmbofcontrols (%d) ", "C:\\work\\winlib\\Forms.cpp", 545, index, last_control);
    if (index == last_control)
        return -1;
    while (index < last_control) {
        index++;
        if (controls[index].type == type)
            return index;
    }
    return -1;
}

// FUNCTION: MENU 0x411780
int get_last_control()
{
    return last_control;
}

// FUNCTION: MENU 0x411790
int get_old_control_state(int index)
{
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (get_old_control_state) control doesn't existed (%d) ", "C:\\work\\winlib\\Forms.cpp", 588, index);
    return controls[index].old_state;
}

// FUNCTION: MENU 0x4117e0
int get_control_type(int index)
{
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (get_control_type) control doesn't existe (%d) ", "C:\\work\\winlib\\Forms.cpp", 606, index);
    return controls[index].type;
}

// FUNCTION: MENU 0x411830
int get_control_state(int index)
{
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (get_control_state) control doesn't existed (%d) ", "C:\\work\\winlib\\Forms.cpp", 625, index);
    return controls[index].state;
}

// FUNCTION: MENU 0x411880
void *get_control_window(int index)
{
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (get_control_x) control doesn't existed (%d) ", "C:\\work\\winlib\\Forms.cpp", 643, index);
    return controls[index].window;
}

// FUNCTION: MENU 0x4118d0
int get_control_x(int index)
{
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (get_control_x) control doesn't existed (%d) ", "C:\\work\\winlib\\Forms.cpp", 661, index);
    return controls[index].x;
}

// FUNCTION: MENU 0x411920
int get_control_y(int index)
{
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (get_control_y) control doesn't existed (%d) ", "C:\\work\\winlib\\Forms.cpp", 679, index);
    return controls[index].y;
}

// FUNCTION: MENU 0x411970
int get_control_index(void *window)
{
    for (int i = 0; controls[i].type != -1; i++)
        if (controls[i].window == window)
            return i;
    fatal_error(" %s(%d) : (get_control_index) window isn't a control (%d) ", "C:\\work\\winlib\\Forms.cpp", 709, window);
    return -1;
}

// FUNCTION: MENU 0x4119c0
void *get_control_pointer(void *window)
{
    for (int i = 0; controls[i].type != -1; i++)
        if (controls[i].window == window)
            return (void *)controls[i].f0c;
    fatal_error(" %s(%d) : (get_control_pointer) window isn't a control (%d) ", "C:\\work\\winlib\\Forms.cpp", 743, window);
    return 0;
}

// FUNCTION: MENU 0x411a20
void *get_control_pointer_by_index(int index)
{
    if (index < 0 || index > last_control)
        fatal_error(" %s(%d) : (get_control_pointer) control doesn't exist (%d) max.(%d)", "C:\\work\\winlib\\Forms.cpp", 766, index, last_control);
    return (void *)controls[index].f0c;
}

// FUNCTION: MENU 0x411a60
void call_help_function(int index)
{
    if (!controls[index].window || index < 0 || index > last_control)
        fatal_error(" %s(%d) : (call_help_function) control doesn't existed (%d) nmbofcontrols (%d) ", "C:\\work\\winlib\\Forms.cpp", 783, index, last_control);
    int type = controls[index].type;
    if (type != -1 && control_types[type].used) {
        if (control_types[type].help)
            control_types[type].help(&controls[index]);
    } else
        fatal_error(" %s(%d) : (destroy_form) Unused control type found (%d) ", "C:\\work\\winlib\\Forms.cpp", 795, type);
}

// FUNCTION: MENU 0x411b00
void destroy_form()
{
    if (controls) {
        for (int i = 0; controls[i].type != -1; i++) {
            int type = controls[i].type;
            if (type != -1 && control_types[type].used) {
                if (control_types[type].destroy)
                    control_types[type].destroy(&controls[i]);
            } else
                fatal_error(" %s(%d) : (destroy_form) Unused control type found (%d) ", "C:\\work\\winlib\\Forms.cpp", 831, type);
        }
        controls = 0;
        last_control = 0;
    }
}

// FUNCTION: MENU 0x411b90
Control *get_controls()
{
    return controls;
}

// FUNCTION: MENU 0x411ba0
void create_form(Control *form)
{
    int i = 0;
    if (controls)
        destroy_form();
    form_f_438548 = -1;
    controls = form;
    last_control = 0;
    while (controls[i].type != -1) {
        int type = controls[i].type;
        if (type != -1 && control_types[type].used) {
            if (control_types[type].create)
                control_types[type].create(&controls[i], i);
        } else
            fatal_error(" %s(%d) : (destroy_form) Unused control type found (%d) ", "C:\\work\\winlib\\Forms.cpp", 892, type);
        i++;
        last_control++;
    }
    last_control--;
}

// FUNCTION: MENU 0x411c50
void handle_focused_control()
{
    if (GetFocus() != di_window) {
        int i = get_focused_control();
        if (i != -1) {
            int type = controls[i].type;
            if (control_types[type].on_focus)
                control_types[type].on_focus(&controls[i]);
        }
    }
}
