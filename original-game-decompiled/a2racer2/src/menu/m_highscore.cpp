// m_highscore.cpp: high-score menu screen.
#pragma auto_inline(off)

// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...);
// FUNCTION: MENU 0x40d6f0
void flip();
// FUNCTION: MENU 0x40b0f0
int check_slot(const char *file, int line, int slot);
// FUNCTION: MENU 0x40c430
void init_animated_buttons(void *ab);
// FUNCTION: MENU 0x40ecf0
void set_font(void *font);
// FUNCTION: MENU 0x40f670
int print_text(int surface, int x, int y, const char *fmt, ...);
// FUNCTION: MENU 0x410060
void mouse_hide();
// FUNCTION: MENU 0x4100c0
void mouse_show();
// FUNCTION: MENU 0x411b00
void destroy_form();
// FUNCTION: MENU 0x411ba0
void create_form(void *form);

void add_animated_button(void *ab, int anim, int x0, int y0, int x1, int y1, int idx, int flags);
void load_pcx(int focus, const char *name, int flags);
void blit_screen_rect(int dst, int src, int x, int y, int w, int h, int flags);
void draw_highscore_header(int focus);
void draw_highscore_table(int focus, int etappe);
void run_animated_buttons(void *ab, int speed);
void wait_esc_up();
void wait_vblank_or_input();
void wait_enter_up();

extern int display_width;
extern int display_height;
extern int active_slot;

#pragma pack(push, 1)
struct SaveSlot {
    char pad00[0x57];
    unsigned char max_etappe; // +0x57 (0x43ec7f - 0x43ec28)
    char pad58[0x218 - 0x58];
};
struct ButtonDef {
    int anim;
    char pad04[9];
    int flags;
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

extern char font_stdfont[];
// GLOBAL: MENU 0x43ec28
extern SaveSlot save_slots[];
extern ButtonDef mhigh_btn;
extern Control mhigh_form[];

// FUNCTION: MENU 0x404f50
void draw_highscore_header(int focus)
{
    set_font(font_stdfont);
    print_text(focus, 307, 76, "    Naam         Auto        Tijd");
}

// FUNCTION: MENU 0x4054f0
void init_mhigh_anim_buttons(void *ab)
{
    init_animated_buttons(ab);
    add_animated_button(ab, mhigh_btn.anim, -100, mhigh_form[0].y, mhigh_form[0].x, mhigh_form[0].y, 0, mhigh_btn.flags);
}

// FUNCTION: MENU 0x405530
void mhigh_open_screen(void *ab1, void *ab2)
{
    trace("Entry mhigh_open_screen\n");
    load_pcx(1, "hiscore.pcx", 31);
    blit_screen_rect(1, 2, 0, 0, display_width, display_height, 0);
    draw_highscore_header(1);
    draw_highscore_table(1, save_slots[check_slot(__FILE__, 283, active_slot)].max_etappe);
    mouse_hide();
    flip();
    mouse_show();
    init_mhigh_anim_buttons(ab2);
    run_animated_buttons(ab1, 6);
}

// FUNCTION: MENU 0x4055e0
void mhigh_close_screen()
{
    trace("mhigh_close_screen() , destroy form\n");
    wait_esc_up();
    wait_vblank_or_input();
    wait_enter_up();
    destroy_form();
}

// FUNCTION: MENU 0x405610
void mhigh_create_form()
{
    create_form(mhigh_form);
    load_pcx(2, "hiscore.pcx", 31);
}
