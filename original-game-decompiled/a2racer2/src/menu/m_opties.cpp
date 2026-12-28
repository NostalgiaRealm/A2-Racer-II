// m_opties.cpp: options menu screen and options.ras load/save.
#pragma auto_inline(off)

// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...);
// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);
// FUNCTION: MENU 0x4012d0
int file_exists(const char *name);
// FUNCTION: MENU 0x401320
int read_file(void *buf, int size, const char *name);
// FUNCTION: MENU 0x4013d0
int write_file(void *buf, int size, const char *name);
// FUNCTION: MENU 0x409c80
int m_af_image(const char *file, int line, int anim, int frame);
// FUNCTION: MENU 0x40a0e0
void stop_sound_buffer(int *buf);
// FUNCTION: MENU 0x40a150
void set_sound_buffer_volume(int buf, int vol);
// FUNCTION: MENU 0x40a1c0
void play_music_buffer(int *buf, const char *name);
// FUNCTION: MENU 0x40c430
void init_animated_buttons(void *ab);
// FUNCTION: MENU 0x410060
void mouse_hide();
// FUNCTION: MENU 0x4100c0
void mouse_show();
// FUNCTION: MENU 0x411b00
void destroy_form();
void wait_esc_up();
void wait_vblank_or_input();
void wait_enter_up();
void add_animated_button(void *ab, int anim, int x0, int y0, int x1, int y1, int idx, int flags);
void clip_blit_centered(int focus, int img, int x, int y, int flags);

#pragma pack(push, 1)
struct Options {
    int sfx_on;              // +0x00
    int music_on;            // +0x04
    unsigned char sfx_vol;   // +0x08
    unsigned char music_vol; // +0x09
    int resolution;          // +0x0a
    int difficulty;          // +0x0e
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
#pragma pack(push, 1)
struct ButtonDef {
    int anim;                // +0x00
    char pad04[9];
    int flags;               // +0x0d
    char pad11[0x25 - 0x11];
};
#pragma pack(pop)

extern Options options;
extern ButtonDef opties_btns[];
extern Control opties_form[];

// FUNCTION: MENU 0x408b00
void init_options(Options *opt);

// FUNCTION: MENU 0x408a40
void load_options(Options *opt)
{
    trace("\n%s(%d): Entry load_options", __FILE__, 51);
    if (!file_exists("options.ras"))
        fatal_error("%s(%d): load_options():\n File %s does not exist. Loading aborted.\n", __FILE__, 56, "options.ras");
    if (read_file(opt, sizeof(Options), "options.ras"))
        init_options(opt);
}

// FUNCTION: MENU 0x408ab0
void save_options(Options *opt)
{
    trace("\n%s(%d): Entry save_options\n", __FILE__, 79);
    if (write_file(opt, sizeof(Options), "options.ras"))
        fatal_error("%s(%d): save_options():\n Failed writing %s.\n", __FILE__, 84, "options.ras");
}

// FUNCTION: MENU 0x408b00
void init_options(Options *opt)
{
    trace("\n%s(%d) Entry init_options", __FILE__, 101);
    if (!file_exists("options.ras")) {
        trace("\nCreating option file %s\n", "options.ras");
        opt->sfx_on = 1;
        opt->music_on = 1;
        opt->sfx_vol = 80;
        opt->music_vol = 80;
        opt->resolution = 0;
        opt->difficulty = 1;
        save_options(opt);
    } else
        load_options(opt);
}

// FUNCTION: MENU 0x408b70
void reload_options_music(int *music_buf, const char *music_name)
{
    Options old = options;
    load_options(&options);
    if (old.music_on != options.music_on) {
        if (!options.music_on)
            stop_sound_buffer(music_buf);
        else
            play_music_buffer(music_buf, music_name);
    }
    set_sound_buffer_volume(*music_buf, options.music_vol);
}

// FUNCTION: MENU 0x408c00
void init_opties_anim_buttons(void *ab)
{
    init_animated_buttons(ab);
    add_animated_button(ab, opties_btns[0].anim, -100, opties_form[0].y, opties_form[0].x, opties_form[0].y, 0, opties_btns[0].flags);
    add_animated_button(ab, opties_btns[1].anim, -100, opties_form[1].y, opties_form[1].x, opties_form[1].y, 2, opties_btns[1].flags);
}

// FUNCTION: MENU 0x408d70
void draw_opties_radio(int focus, int ctrl_a, int ctrl_b, int on)
{
    int img1 = m_af_image(__FILE__, 232, 44, !on);
    clip_blit_centered(focus, img1, opties_form[ctrl_a].x, opties_form[ctrl_a].y, 2);
    int img2 = m_af_image(__FILE__, 235, 44, on);
    clip_blit_centered(focus, img2, opties_form[ctrl_b].x, opties_form[ctrl_b].y, 2);
}

// FUNCTION: MENU 0x408e00
void draw_opties_toggle(int focus, int ctrl, int frame)
{
    mouse_hide();
    int img = m_af_image(__FILE__, 256, 46, frame);
    clip_blit_centered(focus, img, opties_form[ctrl].x, opties_form[ctrl].y, 2);
    mouse_show();
}

// FUNCTION: MENU 0x409160
void mo_close_screen()
{
    trace("mo_close_screen() ,destroy form\n");
    wait_esc_up();
    wait_vblank_or_input();
    wait_enter_up();
    destroy_form();
}
