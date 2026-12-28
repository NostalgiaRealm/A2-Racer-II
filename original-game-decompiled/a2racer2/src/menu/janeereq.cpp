// janeereq.cpp: Yes/No confirmation requester dialog.
#pragma auto_inline(off)

// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...);
// FUNCTION: MENU 0x40d6f0
void flip();
// FUNCTION: MENU 0x40ecf0
void set_font(void *font);
// FUNCTION: MENU 0x410830
void redraw_mouse(int focus);
// FUNCTION: MENU 0x4108c0
void show_mouse(int focus);
// FUNCTION: MENU 0x4110f0
void focus_control(int index);
// FUNCTION: MENU 0x411b00
void destroy_form();
// FUNCTION: MENU 0x411ba0
void create_form(void *form);
// FUNCTION: MENU 0x40a170
void play_sfx_buffer(int *buf, const char *name);

void blit_screen_rect(int dst, int src, int x, int y, int w, int h, int flags);
void show_help_hint(int mode);
int get_anim_image(const char *file, int line, int anim, int frame);
void clip_blit_centered(int focus, int img, int x, int y, int flags);
void draw_wrapped_text(int focus, int x, int y, int width, const char *text);
struct Rect {
    long left, top, right, bottom;
};
void draw_centered_text_rect(int focus, Rect r, void *font, const char *text);
void stop_menu_music();
void wait_vblank_or_input();
void resume_menu_music();
int handle_menu_input();
int prev_button(int count);
int next_button(int count);
void wait_sound_done(int *buf);

extern int display_width;
extern int display_height;
extern char font_midfont[];
extern char font_stdfont[];
extern char ja_btn_data[];
extern char nee_btn_data[];

struct Control {
    int x, y;
    int type;
    void *data;
    int state;
    int old_state;
    void *window;
};

// GLOBAL: MENU 0x43e5a0
extern Control ja_nee_form[3];

// FUNCTION: MENU 0x402430
void ja_nee_req_open_screen(const char *body, const char *title)
{
    trace("Entry ja_nee_req_open_screen\n");
    blit_screen_rect(0, 1, 0, 0, display_width, display_height, 0);
    redraw_mouse(1);
    blit_screen_rect(1, 2, 0, 0, display_width, display_height, 0);
    show_help_hint(1);
    int img = get_anim_image(__FILE__, 71, 56, 0);
    clip_blit_centered(1, img, display_width / 2, display_height / 2, 0);
    set_font(font_midfont);
    draw_wrapped_text(1, 165, 170, 320, body);
    Rect r;
    r.left = (display_width - 401) / 2 + 11;
    r.top = (display_height - 222) / 2 + 9;
    r.right = (display_width - 401) / 2 + 391;
    r.bottom = (display_height - 222) / 2 + 34;
    draw_centered_text_rect(1, r, font_stdfont, title);
    show_mouse(1);
    flip();
    create_form(ja_nee_form);
}

// FUNCTION: MENU 0x402570
void ja_nee_req_close_screen()
{
    trace("Entry ja_nee_req_close_screen\n");
    stop_menu_music();
    wait_vblank_or_input();
    resume_menu_music();
    destroy_form();
}

// FUNCTION: MENU 0x4025a0
int ja_nee_req(const char *body, const char *title)
{
    int running = 1;
    int result = 1;
    int snd = -1;
    ja_nee_req_open_screen(body, title);
    while (running) {
        switch (handle_menu_input()) {
        case 10000:
            focus_control(1);
        case 1:
            result = 0;
        case 0:
            running = 0;
            break;
        case 10001:
            play_sfx_buffer(&snd, "click3.wav");
            focus_control(prev_button(2));
            wait_sound_done(&snd);
            break;
        case 10002:
            play_sfx_buffer(&snd, "click3.wav");
            focus_control(next_button(2));
            wait_sound_done(&snd);
            break;
        }
    }
    ja_nee_req_close_screen();
    return result;
}

// SYNTHETIC: MENU 0x402670
// $E2
// SYNTHETIC: MENU 0x402680
// $E1
Control ja_nee_form[3] = {
    { (display_width - 401) / 2 + 26,  (display_height - 222) / 2 + 184, 1, ja_btn_data,  1, 0, 0 },
    { (display_width - 401) / 2 + 216, (display_height - 222) / 2 + 184, 1, nee_btn_data, 3, 0, 0 },
    { -1, -1, -1, 0, -1, 0, 0 },
};
