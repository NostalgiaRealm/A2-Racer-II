// m_kopen.cpp: car buying menu screen.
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
// FUNCTION: MENU 0x40ecb0
int get_font_color();
// FUNCTION: MENU 0x40ecf0
void set_font(void *font);
// FUNCTION: MENU 0x40f4f0
void set_font_color(int color);
// FUNCTION: MENU 0x40f670
int print_text(int surface, int x, int y, const char *fmt, ...);
// FUNCTION: MENU 0x409c80
int m_af_image(const char *file, int line, int anim, int frame);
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
// FUNCTION: MENU 0x411ba0
void create_form(void *form);

void add_animated_button(void *ab, int anim, int x0, int y0, int x1, int y1, int idx, int flags);
void blit_screen_rect(int dst, int src, int x, int y, int w, int h, int flags);
void clip_blit_centered(int focus, int img, int x, int y, int flags);
int calc_car_value(void *car);
void step_anim_0(void *a);
void step_anim_1(void *b);
void step_anim_2(void *c);
void wait_vblank_or_input();

extern int display_width;
extern int display_height;

struct CarAnim {
    int f[12]; // 0x30 bytes
};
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

extern ButtonDef kopen_btns[];
extern Control kopen_form[];
extern char font_stdfont[];

struct CarInfo {
    int f00;
    int anim;                // +0x04
    char name[32];           // +0x08
};

// FUNCTION: MENU 0x405880
void copy_other_car_anims(CarAnim *src, CarAnim *dst, int skip)
{
    int j = 0;
    for (int i = 0; i < 7; i++) {
        if (skip != i) {
            if (j >= 6)
                fatal_error("%s (%d) Animation exceeds array boundary! Index = %d", __FILE__, 75, j);
            dst[j] = src[i];
            j++;
        }
    }
}

// FUNCTION: MENU 0x4058f0
void init_kopen_anim_buttons(void *ab)
{
    init_animated_buttons(ab);
    add_animated_button(ab, kopen_btns[0].anim, -100, kopen_form[0].y, kopen_form[0].x, kopen_form[0].y, 0, kopen_btns[0].flags);
    add_animated_button(ab, kopen_btns[1].anim, -100, kopen_form[1].y, kopen_form[1].x, kopen_form[1].y, 2, kopen_btns[1].flags);
}

// FUNCTION: MENU 0x405950
void mk_handle_anims(void *a, void *b, void *ab, void *c)
{
    blit_screen_rect(0, 1, 0, 0, display_width, display_height, 0);
    redraw_mouse(1);
    step_anim_0(a);
    step_anim_1(b);
    handle_animated_buttons(ab);
    step_anim_2(c);
    show_mouse(1);
    flip();
}

// FUNCTION: MENU 0x405c20
void draw_kopen_car_info(int focus, CarInfo *car)
{
    int img = m_af_image(__FILE__, 241, car->anim, 5);
    clip_blit_centered(focus, img, 522, 199, 0);
    set_font(font_stdfont);
    int old_color = get_font_color();
    set_font_color(143);
    int val = calc_car_value(car);
    print_text(1, 437, 109, car->name);
    print_text(1, 437, 121, "Waarde : Fl %d", val);
    set_font_color(old_color);
}

// FUNCTION: MENU 0x405ed0
void mk_close_screen()
{
    trace("mk_close_screen() ,destroy form\n");
    wait_esc_up();
    wait_vblank_or_input();
    wait_enter_up();
    destroy_form();
}

// FUNCTION: MENU 0x405f00
void mk_create_form()
{
    create_form(kopen_form);
}
