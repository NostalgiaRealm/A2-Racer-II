// m_garage.cpp: garage/repairs menu screen.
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
// FUNCTION: MENU 0x40a170
void play_sfx_buffer(int *buf, const char *name);
// FUNCTION: MENU 0x40bb20
int point_in_rect(int x, int y, int w, int h, int px, int py);
// FUNCTION: MENU 0x40c430
void init_animated_buttons(void *ab);
// FUNCTION: MENU 0x40c890
void handle_animated_buttons(void *ab);
// FUNCTION: MENU 0x4102e0
void get_mouse_pos(long *x, long *y, int *buttons);
// FUNCTION: MENU 0x410830
void redraw_mouse(int focus);
// FUNCTION: MENU 0x4108c0
void show_mouse(int focus);
// FUNCTION: MENU 0x410fe0
void enable_control(int index);
// FUNCTION: MENU 0x411060
void disable_control(int index);
// FUNCTION: MENU 0x4110f0
void focus_control(int index);
// FUNCTION: MENU 0x411b00
void destroy_form();
// FUNCTION: MENU 0x411ba0
void create_form(void *form);

void wait_vblank_or_input();
void add_animated_button(void *ab, int anim, int x0, int y0, int x1, int y1, int idx, int flags);
void blit_screen_rect(int dst, int src, int x, int y, int w, int h, int flags);
void step_anim_a(void *a);
void step_anim_b(void *b);
void draw_garage_items(int mode);
void draw_garage_info(int focus);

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
extern ButtonDef garage_btns[];
extern Control garage_form[];
extern int garage_selected_item;

struct GarageItem {
    int x, y;
    char pad08[0x78 - 8];
};
extern GarageItem garage_items[6];

// FUNCTION: MENU 0x403a30
int check_item(const char *file, int line, int index)
{
    if (index < 0 || index >= 6)
        fatal_error("%s (%d) Illegal value for item index! Index was: %d", file, line, index);
    return index;
}

// FUNCTION: MENU 0x403a60
int check_car(const char *file, int line, int index)
{
    if (index < 0 || index >= 7)
        fatal_error("%s (%d) Illegal value for car index! Index was: %d", file, line, index);
    return index;
}

// FUNCTION: MENU 0x403a90
void play_garage_item_sound(int item)
{
    int snd = -1;
    const char *sounds[6] = { "motor.wav", "banden.wav", "repair.wav", "banden.wav", "antiblok.wav", "versne~1.wav" };
    if (item < 0 || item >= 6)
        fatal_error("%s (%d) Illegal itemnr:%d", __FILE__, 118, item);
    play_sfx_buffer(&snd, sounds[item]);
}

// FUNCTION: MENU 0x403b10
void init_garage_anim_buttons(void *ab)
{
    init_animated_buttons(ab);
    add_animated_button(ab, garage_btns[0].anim, -100, garage_form[0].y, garage_form[0].x, garage_form[0].y, 0, garage_btns[0].flags);
    add_animated_button(ab, garage_btns[1].anim, -100, garage_form[1].y, garage_form[1].x, garage_form[1].y, 2, garage_btns[1].flags);
    add_animated_button(ab, garage_btns[2].anim, -100, garage_form[2].y, garage_form[2].x, garage_form[2].y, 4, garage_btns[2].flags);
}

// FUNCTION: MENU 0x404280
void mr_close_screen()
{
    trace("mr_close_screen() ,destroy form\n");
    wait_esc_up();
    wait_vblank_or_input();
    wait_enter_up();
    destroy_form();
}

// FUNCTION: MENU 0x4042b0
void mr_handle_anims(void *b, void *a1, void *a2, void *ab)
{
    blit_screen_rect(0, 1, 0, 0, display_width, display_height, 0);
    redraw_mouse(1);
    step_anim_a(a1);
    step_anim_a(a2);
    step_anim_b(b);
    handle_animated_buttons(ab);
    draw_garage_items(0);
    show_mouse(1);
    flip();
}

// FUNCTION: MENU 0x404330
void mr_create_form(int disable_buy)
{
    create_form(garage_form);
    focus_control(1);
    if (disable_buy)
        disable_control(0);
    else
        enable_control(0);
}

// FUNCTION: MENU 0x404370
int mr_hit_test_item()
{
    long x, y;
    int buttons;
    get_mouse_pos(&x, &y, &buttons);
    for (int i = 0; i < 6; i++) {
        if (point_in_rect(garage_items[i].x, garage_items[i].y, 133, 109, x, y))
            return i;
    }
    return -1;
}

// FUNCTION: MENU 0x404550
void mr_redraw_screen()
{
    blit_screen_rect(0, 1, 0, 0, display_width, display_height, 0);
    redraw_mouse(1);
    draw_garage_items(1);
    garage_selected_item = -1;
    draw_garage_info(1);
    show_mouse(1);
    flip();
}
