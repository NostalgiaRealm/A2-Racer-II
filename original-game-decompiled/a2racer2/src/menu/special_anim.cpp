// special_anim.cpp: menu screen animation and bar-drawing helpers.
#include <string.h>

#pragma auto_inline(off)

// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...);
// FUNCTION: MENU 0x40d6f0
void flip();
// FUNCTION: MENU 0x40ecf0
void set_font(void *font);
// FUNCTION: MENU 0x40f670
int print_text(int surface, int x, int y, const char *fmt, ...);
// FUNCTION: MENU 0x410830
void redraw_mouse(int focus);
// FUNCTION: MENU 0x4108c0
void show_mouse(int focus);
// FUNCTION: MENU 0x40a170
void play_sfx_buffer(int *buf, const char *name);

void blit_screen_rect(int dst, int src, int x, int y, int w, int h, int flags);
int get_anim_image(const char *file, int line, int anim, int frame);
void clip_blit_centered(int focus, int img, int x, int y, int flags);
void step_animated_button(void *btn, int index);
void draw_bar(int focus, int x, int y, int index, int val);

extern int display_width;
extern int display_height;

struct Sprite {
    void *data;
    void *surface;
    int width;
    int height;
    int f10, f14, f18, f1c;
};
extern Sprite *track_data;

struct Rect {
    long left, top, right, bottom;
};

// FUNCTION: MENU 0x40bae0
void copy_screen_to_front()
{
    blit_screen_rect(0, 1, 0, 0, display_width, display_height, 0);
    redraw_mouse(1);
}

// FUNCTION: MENU 0x40bb10
void show_mouse_and_flip()
{
    show_mouse(1);
    flip();
}

// FUNCTION: MENU 0x40bb20
int point_in_rect(int x, int y, int w, int h, int px, int py)
{
    if (px >= x && px <= x + w && py >= y && py <= y + h)
        return 1;
    return 0;
}

// FUNCTION: MENU 0x40bb60
void get_anim_size(int anim, int *w, int *h)
{
    int img = get_anim_image(__FILE__, 240, anim, 0);
    *w = track_data[img].width;
    *h = track_data[img].height;
}

// FUNCTION: MENU 0x40bba0
int clip_rect_to_screen(Rect *r)
{
    if (r->right < 0 || r->left >= display_width || r->bottom < 0 || r->top >= display_height)
        return 0;
    if (r->left < 0)
        r->left = 0;
    if (r->top < 0)
        r->top = 0;
    if (r->right >= display_width - 1)
        r->right = display_width - 1;
    if (r->bottom >= display_height - 1)
        r->bottom = display_height - 1;
    return 1;
}

extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();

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

struct AnimObj {
    int frame;               // +0x00
    int x;                   // +0x04
    int y;                   // +0x08
    int width;               // +0x0c
    int height;              // +0x10
    int frame_count;         // +0x14
    int anim_id;             // +0x18
    unsigned long last_time; // +0x1c
    int delay;               // +0x20
};

// FUNCTION: MENU 0x40bc10
void set_anim_obj_f20(AnimObj *obj, int val)
{
    obj->delay = val;
}

// FUNCTION: MENU 0x40bd00
void init_anim_data(int x, int y, int delay, AnimObj *obj, int anim_id)
{
    trace("Entry init_anim_data\n");
    obj->frame_count = anims[delay].count;
    int img = get_anim_image(__FILE__, 378, anim_id, 0);
    obj->width = track_data[img].width;
    obj->height = track_data[img].height;
    obj->x = x;
    obj->y = y;
    obj->frame = 0;
    obj->anim_id = anim_id;
    obj->last_time = timeGetTime();
    obj->delay = delay;
}

#pragma pack(push, 1)
struct AnimButton {
    char pad00[0x68];
    int done;                // +0x68
    char pad6c[0x8a - 0x6c];
};
struct AnimButtons {
    int count;               // +0x00
    int all_done;            // +0x04
    AnimButton buttons[1];   // +0x08
};
#pragma pack(pop)

// FUNCTION: MENU 0x40c430
void init_animated_buttons(AnimButtons *ab)
{
    int snd = -1;
    trace("Entry init_animated_buttons\n");
    ab->count = 0;
    ab->all_done = 0;
    play_sfx_buffer(&snd, "slide.wav");
}

// FUNCTION: MENU 0x40c890
void handle_animated_buttons(AnimButtons *ab)
{
    int done_count = 0;
    trace("Entry handle_animated_buttons\n");
    if (!ab->all_done) {
        for (int i = 0; i < ab->count; i++) {
            step_animated_button(&ab->buttons[i], i);
            if (ab->buttons[i].done)
                done_count++;
        }
        if (done_count == ab->count)
            ab->all_done = 1;
    }
}

// FUNCTION: MENU 0x40c8f0
void draw_bar_panel(int focus, int x, int y, int anim, int *vals, int count)
{
    int img = get_anim_image(__FILE__, 1108, anim, 0);
    clip_blit_centered(focus, img, x, y, 2);
    for (int i = 0; i < count; i++)
        draw_bar(focus, x, y, i, vals[i]);
}

struct GlyphImage {
    void *surface;
    int width;
    int height;
};
struct Glyph {
    GlyphImage *image;
    int picture;
    int kind;
};
struct Font {
    char pad00[0x64];
    int count;
    Glyph *glyphs;
};
extern Font *current_font;

// FUNCTION: MENU 0x40cfc0
void print_centered_text(int focus, Rect r, void *font, const char *text)
{
    trace("Entry print_centered_text\n");
    set_font(font);
    int w = strlen(text) * current_font->glyphs['a'].image->width;
    int h = current_font->glyphs['a'].image->height;
    int x = r.left + (r.right - r.left - w + 1) / 2;
    int y = r.top + (r.bottom - r.top - h + 1) / 2;
    print_text(focus, x, y, text);
}

// FUNCTION: MENU 0x40d0f0
int text_chars_width(void *unused, int n)
{
    return current_font->glyphs['a'].image->width * n;
}

// FUNCTION: MENU 0x40d110
int text_char_height()
{
    return current_font->glyphs['a'].image->height;
}

// FUNCTION: MENU 0x40d2a0
void txt_get_word(const unsigned char *src, char *dst)
{
    short i = 0;
    int started = 0;
    for (;;) {
        unsigned char c = src[i];
        switch (c) {
        case '\0':
        case '\t':
        case '\n':
        case ' ':
            if (started) {
                dst[i] = '\0';
                return;
            }
            dst[i] = c;
            i++;
            break;
        default:
            dst[i] = c;
            started = 1;
            i++;
            break;
        }
    }
}

// FUNCTION: MENU 0x40d3a0
const unsigned char *txt_skip_whitespace(const unsigned char *s)
{
    for (;;) {
        switch (*s) {
        case '\0':
            s++;
            break;
        case '\t':
        case '\n':
            s++;
            break;
        case ' ':
            s++;
            break;
        default:
            return s;
        }
    }
}

// FUNCTION: MENU 0x40d400
int txt_count_lines(const unsigned char *text)
{
    int count = 0;
    const unsigned char *s = text;
    trace("txt_count_lines ( %s )", text);
    for (;;) {
        switch (*s) {
        case '\n':
            count++;
        case '\0':
            s++;
            break;
        case '\t':
            s++;
            break;
        case ' ':
            s++;
            break;
        default:
            trace("counted txt_count_lines ( %s ) = %d", text, count);
            return count;
        }
    }
}
