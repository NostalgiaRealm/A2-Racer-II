// m_bediening.cpp: controls / key-binding menu screen.
#include <string.h>

#pragma auto_inline(off)

// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...);
// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);
// FUNCTION: MENU 0x40d6f0
void flip();
// FUNCTION: MENU 0x406920
void wait_esc_up();
// FUNCTION: MENU 0x406950
void wait_enter_up();
// FUNCTION: MENU 0x409c80
int m_af_image(const char *file, int line, int anim, int frame);
// FUNCTION: MENU 0x40b0c0
int check_key(const char *file, int line, int key);
// FUNCTION: MENU 0x40b0f0
int check_slot(const char *file, int line, int slot);
// FUNCTION: MENU 0x40c430
void init_animated_buttons(void *ab);
// FUNCTION: MENU 0x40c890
void handle_animated_buttons(void *ab);
// FUNCTION: MENU 0x410830
void redraw_mouse(int focus);
// FUNCTION: MENU 0x4108c0
void show_mouse(int focus);
// FUNCTION: MENU 0x411b00
void destroy_form();
// FUNCTION: MENU 0x4130b0
int handle_messages_2();
int is_key_down(int key);

void clip_blit_centered(int focus, int img, int x, int y, int flags);
void blit_screen_rect(int dst, int src, int x, int y, int w, int h, int flags);
void wait_vblank_or_input();
void add_animated_button(void *ab, int anim, int x0, int y0, int x1, int y1, int idx, int flags);
void step_anim_1(void *a);

extern int display_width;
extern int display_height;

#pragma pack(push, 1)
struct ButtonDef {
    int anim;
    char pad04[9];
    int flags;
    char pad11[0x25 - 0x11];
};
#pragma pack(pop)
struct Control {
    int x, y;
    int type;
    void *data;
    int state;
    int old_state;
    void *window;
};
extern ButtonDef bediening_btns[];
extern Control bediening_form[];

struct KeyName {
    int code;
    const char *name;
};
extern KeyName key_names[45];
extern int active_slot;

#pragma pack(push, 1)
struct SaveSlot {
    char pad00[0x3b];
    int keys[6];             // +0x3b (0x43ec63 - 0x43ec28)
    char pad53[0x218 - 0x53];
};
#pragma pack(pop)
// GLOBAL: MENU 0x43ec28
extern SaveSlot save_slots[];

// FUNCTION: MENU 0x402750
void get_key_name(int code, char *out, int max_len)
{
    for (int i = 0; i < 45; i++) {
        if (key_names[i].code == code) {
            if ((int)strlen(key_names[i].name) + 1 > max_len)
                fatal_error("%s (%d) Not enough memory for key string!", __FILE__, 60);
            strcpy(out, key_names[i].name);
        }
    }
}

// FUNCTION: MENU 0x4027c0
int poll_key_press()
{
    for (int i = 0; i < 45; i++) {
        if (is_key_down(27)) {
            do {
                handle_messages_2();
            } while (is_key_down(27));
            return 27;
        }
        if (is_key_down(key_names[i].code)) {
            do {
                handle_messages_2();
            } while (is_key_down(key_names[i].code));
            return key_names[i].code;
        }
    }
    return -1;
}

// FUNCTION: MENU 0x402990
void set_key(int index, int key)
{
    if (index < 0 || index >= 6)
        fatal_error("%s (%d) set_key: \nincorrect key index:%d, key was:%d", index, key);
    int k = check_key(__FILE__, 166, index);
    save_slots[check_slot(__FILE__, 166, active_slot)].keys[k] = key;
}

// FUNCTION: MENU 0x402d90
int get_possible_double_key(int index, int key)
{
    if (index < 0 || index >= 6)
        fatal_error("%s (%d) get_possible_double_key: \nincorrect key index:%d, key was:%d", index, key);
    for (int i = 0; i < 6; i++) {
        if (save_slots[check_slot(__FILE__, 371, active_slot)].keys[check_key(__FILE__, 371, i)] == key && i != index)
            return i;
    }
    return -1;
}

// FUNCTION: MENU 0x402e10
void draw_bediening_panel()
{
    int img = m_af_image(__FILE__, 394, 16, 0);
    clip_blit_centered(2, img, 417, 100, 2);
}

// FUNCTION: MENU 0x402e40
void copy_sensitivity_bg(int dst)
{
    blit_screen_rect(2, dst, 437, 373, 601, 413, 0);
}

// FUNCTION: MENU 0x402e70
void restore_key_background(int dst, int index)
{
    int ys[6] = { 77, 108, 139, 170, 201, 232 };
    if (index < 0 || index >= 6)
        fatal_error("%s (%d) restore_key_background: \nincorrect key index:%d", index);
    int y = ys[index] + 100;
    int x = 527;
    int zero = 0;
    ys[2] = zero;
    ys[3] = zero;
    blit_screen_rect(2, dst, x, y, x + 78, y + 18, zero);
}

// FUNCTION: MENU 0x403200
void init_bediening_anim_buttons(void *ab)
{
    init_animated_buttons(ab);
    add_animated_button(ab, bediening_btns[0].anim, -100, bediening_form[0].y, bediening_form[0].x, bediening_form[0].y, 0, bediening_btns[0].flags);
    add_animated_button(ab, bediening_btns[1].anim, -100, bediening_form[1].y, bediening_form[1].x, bediening_form[1].y, 2, bediening_btns[1].flags);
}

// FUNCTION: MENU 0x403560
void mbed_close_screen()
{
    trace("mbed_close_screen() , destroy form\n");
    wait_esc_up();
    wait_vblank_or_input();
    wait_enter_up();
    destroy_form();
}

// FUNCTION: MENU 0x403590
void mbed_handle_anims(void *a, void *ab)
{
    blit_screen_rect(0, 1, 0, 0, display_width, display_height, 0);
    redraw_mouse(1);
    step_anim_1(a);
    handle_animated_buttons(ab);
    show_mouse(1);
    flip();
}
