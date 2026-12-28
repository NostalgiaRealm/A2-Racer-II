// ascii.cpp: bitmap fonts.
// COMPILED BY: vc50sp1
#include <io.h>
#include <stdio.h>
#include <stdarg.h>
#include <string.h>

#pragma auto_inline(off)

// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);
// FUNCTION: MENU 0x40ddf0
void *lock_surface_pitch(void *surface, long *pitch);
// FUNCTION: MENU 0x40df10
void unlock_surface(void *surface, void *data);

struct Track {
    void *data;              // +0x00
    void *surface;           // +0x04
    long pitch;              // +0x08
    int height;              // +0x0c
    int f10, f14;
    int kind;                // +0x18
    int f1c;
};
extern Track *track_data;

struct GlyphImage {
    void *surface;           // +0x00
    int width;               // +0x04
    int height;              // +0x08
};
struct Glyph {
    GlyphImage *image;       // +0x00
    int picture;             // +0x04
    int kind;                // +0x08
};
struct Font {
    char pad00[0x64];
    int count;               // +0x64
    Glyph *glyphs;           // +0x68
    int pad6c;               // +0x6c
    int color;               // +0x70
    int color2;              // +0x74
    int pad78;               // +0x78
    int color3;              // +0x7c
    int pad80;               // +0x80
    int height;              // +0x84
    int f88;                 // +0x88
    int f8c;                 // +0x8c
};
extern Font *current_font;
extern int font_set;
extern int font_f8c;
extern int font_f88;

// FUNCTION: MENU 0x40f580
void draw_text(int surface, int x, int y, const char *text);
// FUNCTION: MENU 0x40f6d0
void __stdcall recolor_font(int from, int to);

// FUNCTION: MENU 0x40ecb0
int get_font_color()
{
    if (!font_set)
        fatal_error(" %s(%d) : set a ascii set first, before querying its color\n", "C:\\work\\winlib\\ascii.cpp", 70);
    return current_font->color;
}

// FUNCTION: MENU 0x40ece0
Font *get_font()
{
    return current_font;
}

// FUNCTION: MENU 0x40ecf0
void set_font(Font *font)
{
    if (current_font != font) {
        current_font = font;
        if (font) {
            font_set = 1;
            font_f8c = font->f8c;
            font_f88 = font->f88;
        } else {
            font_set = 0;
            font_f8c = 0;
            font_f88 = 0;
        }
    }
}

// FUNCTION: MENU 0x40ed40
void *lock_glyph(int c, long *pitch)
{
    if (!font_set)
        fatal_error(" %s(%d) : current ascii set not defined\n", "C:\\work\\winlib\\ascii.cpp", 210);
    if (c < 0 || c >= current_font->count)
        fatal_error(" %s(%d) : index out of mem_image array failure %d\n", "C:\\work\\winlib\\ascii.cpp", 214, c);
    switch (current_font->glyphs[c].kind) {
    case 0:
        fatal_error(" %s(%d) : locking ascii char that is unavailable %d\n", "C:\\work\\winlib\\ascii.cpp", 219, c);
        break;
    case 1:
        return lock_surface_pitch(current_font->glyphs[c].image->surface, pitch);
    case 2:
        return lock_surface_pitch(track_data[current_font->glyphs[c].picture].surface, pitch);
    }
    return pitch;
}

// FUNCTION: MENU 0x40ee00
int unlock_glyph(int c, void *data)
{
    if (!font_set)
        fatal_error(" %s(%d) : current ascii set not defined\n", "C:\\work\\winlib\\ascii.cpp", 244);
    if (c < 0 || c >= current_font->count)
        fatal_error(" %s(%d) : index out of mem_image array failure %d\n", "C:\\work\\winlib\\ascii.cpp", 247, c);
    switch (current_font->glyphs[c].kind) {
    case 0:
        fatal_error(" %s(%d) : unlocking ascii char that is unavailable %d\n", "C:\\work\\winlib\\ascii.cpp", 252, c);
        break;
    case 1:
        unlock_surface(current_font->glyphs[c].image->surface, data);
        return 0;
    case 2:
        unlock_surface(track_data[current_font->glyphs[c].picture].surface, data);
        return 0;
    }
    return 0;
}

// FUNCTION: MENU 0x40f4f0
void set_font_color(int color)
{
    if (color != current_font->color) {
        recolor_font(current_font->color, color);
        current_font->color = color;
    }
}

// FUNCTION: MENU 0x40f520
void set_font_color2(int color)
{
    if (color != current_font->color2) {
        recolor_font(current_font->color2, color);
        current_font->color2 = color;
    }
}

// FUNCTION: MENU 0x40f550
void set_font_color3(int color)
{
    if (color != current_font->color3) {
        recolor_font(current_font->color3, color);
        current_font->color3 = color;
    }
}

// FUNCTION: MENU 0x40f670
int print_text(int surface, int x, int y, const char *fmt, ...)
{
    char text[400];
    va_list args;
    va_start(args, fmt);
    int n = vsprintf(text, fmt, args);
    va_end(args);
    draw_text(surface, x, y, text);
    return n;
}

// FUNCTION: MENU 0x40f830
int text_width(const char *text)
{
    int n = strlen(text);
    int width = 0;
    for (int i = 0; i < n; i++)
        width += current_font->glyphs[(unsigned char)text[i]].image->width;
    if (n > 0)
        width += (n - 1) * current_font->f88;
    return width;
}

// FUNCTION: MENU 0x40f890
int text_width_n(const char *text, int max_len)
{
    int n = strlen(text);
    int width = 0;
    if (n > max_len)
        n = max_len;
    for (int i = 0; i < n; i++)
        width += current_font->glyphs[(unsigned char)text[i]].image->width;
    return width + n * current_font->f88;
}

// FUNCTION: MENU 0x40f8f0
int text_height(const char *text)
{
    return current_font->height;
}
