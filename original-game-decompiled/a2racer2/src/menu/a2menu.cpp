// a2menu.cpp: top-level menu entry and cleanup.
// COMPILED AS: C:\work\A2racII\menu\Ned\prog\A2menu.cpp
#pragma auto_inline(off)

// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...);
// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);
// FUNCTION: MENU 0x410120
void mouse_on();
// FUNCTION: MENU 0x410160
void mouse_off();
// FUNCTION: MENU 0x40e420
void clear_screen(int focus, int colour);
void clear_help_keys();
void set_help_key(int key);
int load_font(void *font);
int run_new_player_menu(int mode);
int run_main_menu(int mode);

extern char font_ascii12[];
extern char font_cyber[];
extern char font_butfnt[];
extern char font_stdfont[];
extern char font_midfont[];
extern char font_carved[];
extern char font_smallbt[];

// FUNCTION: MENU 0x401000
int init_a2menu()
{
    trace("\tMouse_on()\n");
    mouse_on();
    trace("\tClear_screen(), SCREEN, BUFFER_SCREEN and BACK_SCREEN\n");
    clear_screen(0, 0);
    clear_screen(2, 0);
    clear_screen(1, 0);
    trace("\tSet_help_key()\n");
    set_help_key(13);
    set_help_key(32);
    set_help_key(27);
    if (load_font(font_ascii12) == 1000)
        fatal_error("%s(%d) Cannot open font file!", __FILE__, 65);
    if (load_font(font_cyber) == 1000)
        fatal_error("%s(%d) Cannot open font file!", __FILE__, 70);
    if (load_font(font_butfnt) == 1000)
        fatal_error("%s(%d) Cannot open font file!", __FILE__, 75);
    if (load_font(font_stdfont) == 1000)
        fatal_error("%s(%d) Cannot open font file!", __FILE__, 80);
    if (load_font(font_stdfont) == 1000)
        fatal_error("%s(%d) Cannot open font file!", __FILE__, 85);
    if (load_font(font_midfont) == 1000)
        fatal_error("%s(%d) Cannot open font file!", __FILE__, 90);
    if (load_font(font_carved) == 1000)
        fatal_error("%s(%d) Cannot open font file!", __FILE__, 95);
    if (load_font(font_smallbt) == 1000)
        fatal_error("%s(%d) Cannot open font file!", __FILE__, 100);
    return 0;
}

// FUNCTION: MENU 0x4011c0
int exit_a2menu()
{
    trace("\tmouse_off\n");
    mouse_off();
    trace("\tClear_screen(), SCREEN, BUFFER_SCREEN and BACK_SCREEN\n");
    clear_screen(0, 0);
    clear_screen(2, 0);
    clear_screen(1, 0);
    trace("\tClear_help_keys()\n");
    clear_help_keys();
    return 0;
}

// FUNCTION: MENU 0x401220
int run_a2menu(int mode)
{
    trace("\n\n");
    trace("---------------------------------\n");
    trace("- *> DEBUG MESSAGES FOR MENU <* -\n");
    trace("---------------------------------\n");
    init_a2menu();
    if (mode && !run_new_player_menu(mode)) {
        exit_a2menu();
        return 255;
    }
    int result = run_main_menu(mode);
    exit_a2menu();
    trace("----------------------------------------\n");
    trace("- *> END OF DEBUG MESSAGES FOR MENU <* -\n");
    trace("----------------------------------------\n");
    trace("\n\n");
    return result;
}
