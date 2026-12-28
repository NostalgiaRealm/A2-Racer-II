// req_nsp.cpp: new-player name input requester.
#include <string.h>

#pragma auto_inline(off)

// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...);
// FUNCTION: MENU 0x406920
void wait_esc_up();
// FUNCTION: MENU 0x406950
void wait_enter_up();
// FUNCTION: MENU 0x40ecf0
void set_font(void *font);
// FUNCTION: MENU 0x40f4f0
void set_font_color(int color);
// FUNCTION: MENU 0x40f520
void set_font_color2(int color);
// FUNCTION: MENU 0x411b00
void destroy_form();

void wait_vblank_or_input();
void get_edit_text(int a, int b, char *buf, int len);

extern char font_midfont[];

// FUNCTION: MENU 0x40a3e0
void nsp_req_close_screen()
{
    trace("Entry nsp_req_close_screen\n");
    set_font(font_midfont);
    set_font_color(63);
    set_font_color2(255);
    wait_esc_up();
    wait_vblank_or_input();
    wait_enter_up();
    destroy_form();
}

// FUNCTION: MENU 0x40a430
int nsp_req_get_name(char *out, int max_len)
{
    char buf[8];
    get_edit_text(2, 0, buf, 8);
    if (strlen(buf) > 0)
        strncpy(out, buf, max_len);
    return strlen(buf) > 0;
}
