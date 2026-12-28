/* The player list (m_nspeler.cpp, req_nsp.cpp).
 *
 * - Nine rows (form 0x430080 areas, 218,104 + 36k, 393x27), one per
 *   SLOTS.RAS slot; plate anim 37 (selected / not).  A slot in use (its first
 *   int, set when a player is created) shows, in CARVED at y + 7: the name at
 *   x + 14, the car's small picture (anim 38 selected, 39 not) anchored at
 *   (x + 140, y + 13), the budget at x + 185, the next stage (etappe + 1, "-"
 *   when done) at x + 275 and the total time "%02d:%02d" (the TOTAAL sum,
 *   0x40a6e0) at x + 324.  Header "Naam       Auto     Geld    Etappe   Tijd"
 *   at (250, 74).
 * - A click selects a row; a second one on it does what OK does: on a free
 *   row it asks for a name (req_nsp: panel 150, "Nieuwe speler",
 *   "Vul je naam in en wordt lid van de A2 racing club", an edit box with
 *   "Speler", plates at 143,312 / 333,312) and makes a new player there
 *   (0x40b1f0: start budget, keys 37 39 38 40 17 18, sensitivity 50,
 *   everything else cleared).  A used row becomes the active
 *   player.  Verwijderen (id 40, anim 40) asks "Weet
 *   je zeker dat je dit spel wilt verwijderen?" and clears the slot; it is
 *   disabled for a free slot and for the active player.
 * - From the main menu, Nieuwe speler first asks "Weet je zeker dat je de race
 *   wilt onderbreken?" and then opens this screen with the name requester on
 *   the first free slot.
 */
#include "menu.h"

#include <SDL.h>
#include <stdio.h>
#include <string.h>

#define ROW_X 218
#define ROW_Y 104

static int in_use(const menu *m, int s) { return m_career_in_use(&m->career, s); }

static int first_free(const menu *m)
{
    for (int s = 0; s < M_SLOTS; s++)
        if (!in_use(m, s))
            return s;
    return -1;
}

static void open_name(menu *m, int slot)
{
    m->np_name_slot = slot;
    snprintf(m->np_name, sizeof m->np_name, "%s", T("Speler"));
    m->np_name_fresh = 1; /* the default is selected: typing replaces it */
    SDL_StartTextInput();
}

void m_newplayer_enter(menu *m)
{
    m->np_sel = m_career_most_recent(&m->career); /* focus 4 + slot, 0x4081e6 */
    m->np_name_slot = -1;
    m->np_flow = 0;
    if (m->np_first)
        m_music_update(m);
    if (m->np_ask_name) {
        /* with nine players there is no room: only the list, to choose or
         * delete one */
        int slot = first_free(m);
        m->np_ask_name = 0;
        if (slot >= 0) {
            m->np_sel = slot;
            open_name(m, slot);
        }
    }
    /* 0x408ba6 / Autobahn Raser 0x4076b0: the second button is Einde on the
     * list the game starts with, Annuleren from the main menu */
    m_form *f = &m->d.form[M_FORM_NEWPLAYER];
    for (int i = 0; i < f->count; i++)
        if (f->c[i].type == 1 && f->c[i].id == 11)
            snprintf(f->c[i].label, sizeof f->c[i].label, "%s",
                     T(m->np_first ? "Einde" : "Annuleren"));
}

static void update_buttons(menu *m)
{
    const m_form *f = &m->d.form[M_FORM_NEWPLAYER];
    for (int i = 0; i < f->count; i++)
        if (f->c[i].type == 1 && f->c[i].id == 40)
            m->disabled[i] = !in_use(m, m->np_sel) || (!m->np_first && m->np_sel == m->career.active);
}

void m_newplayer_draw(menu *m, m_canvas *c)
{
    const m_font *std = &m->a.font[M_FONT_STD], *carved = &m->a.font[M_FONT_CARVED];
    update_buttons(m);
    m_text(c, std, 250, 74, T("Naam       Auto     Geld    Etappe   Tijd"));
    int keep = m->career.active;
    for (int s = 0; s < M_SLOTS; s++) {
        int x = ROW_X, y = ROW_Y + 36 * s;
        m_draw_sprite(m, c, m_anim_frame(m, 37, s == m->np_sel ? 1 : 0), x, y);
        if (!in_use(m, s))
            continue;
        m->career.active = s; /* read that slot's fields */
        char buf[32];
        m_text(c, carved, x + 14, y + 7, m_slot_name(&m->career));
        m_sprite sp;
        int car = m_slot_int(&m->career, M_SLOT_CAR);
        if (m_sprite_get(&m->a, m_anim_frame(m, s == m->np_sel ? 38 : 39, car), &sp) == 0)
            m_blit(c, &sp, x + 140 - sp.ax, y + 13 - sp.ay);
        snprintf(buf, sizeof buf, "%d", m_slot_int(&m->career, M_SLOT_MONEY));
        m_text(c, carved, x + 185, y + 7, buf);
        int e = m_slot_int(&m->career, M_SLOT_ETAPPE);
        if (e >= m_stages())
            snprintf(buf, sizeof buf, "-");
        else
            snprintf(buf, sizeof buf, "%d", e + 1);
        m_text(c, carved, x + 275, y + 7, buf);
        int t = m_career_total_seconds(&m->career, m_slot_name(&m->career));
        snprintf(buf, sizeof buf, "%02d:%02d", t / 60, t % 60);
        m_text(c, carved, x + 324, y + 7, buf);
    }
    m->career.active = keep;
}

/* the name requester (req_nsp.cpp), over everything */
void m_newplayer_overlay(menu *m, m_canvas *c)
{
    const m_font *std = &m->a.font[M_FONT_STD];
    if (m->np_name_slot >= 0) {
        for (int yy = 0; yy < M_H; yy++)
            for (int xx = (yy & 1) ^ 1; xx < M_W; xx += 2)
                c->px[yy * M_W + xx] = 0;
        m_sprite p;
        if (m_sprite_get(&m->a, m_anim_frame(m, 56, 0), &p) == 0)
            m_blit(c, &p, M_W / 2 - p.ax, M_H / 2 - p.ay);
        m_draw_sprite(m, c, m_anim_frame(m, 1, 0), 143, 312);
        m_draw_sprite(m, c, m_anim_frame(m, 1, 0), 333, 312);
        m_text_centred(c, std, 129, 509, 141, T("Nieuwe speler"));
        const m_font *mid = &m->a.font[M_FONT_MID];
        m_text_wrapped(c, mid, 170, 170, 0x140,
                       T("Vul je naam in en wordt lid van de A2 racing club"));
        /* the edit box (colours 0x422209): nine cells, a block for the cursor.
         * The original overtypes the default letter by letter and leaves the
         * rest of it behind ("Rickler"); here typing replaces it. */
        int w = m_text_width(mid, m->np_name);
        m_rect(c, 280, 255, 90, 26, 0x7c);
        if (m->np_name_fresh || (m->now / 400) % 2 == 0)
            m_rect(c, m->np_name_fresh ? 280 : 280 + w, 255, 10, 26, 0x6a);
        m_text(c, mid, 280, 255, m->np_name);
        const m_font *sb = &m->a.font[M_FONT_SMALLBT];
        m_text_centred(c, sb, 143, 143 + 164, 316, "OK");
        m_text_centred(c, sb, 333, 333 + 164, 316, T("Annuleren"));
    }
}

static void name_done(menu *m, int ok)
{
    SDL_StopTextInput();
    int slot = m->np_name_slot;
    m->np_name_slot = -1;
    if (!ok || !m->np_name[0])
        return;
    m_career_new_player(&m->career, slot, m->np_name);
    m_career_touch(&m->career, slot); /* 0x408401 */
    m->career.active = slot;
    m->np_sel = slot;
    m->np_first = 0;
    m->np_flow = 1; /* 0x40851d: straight on to the showroom */
    m->next_screen = SCR_SHOWROOM;
}

/* OK, or a second click on the selected row: a free row asks for a name, a
 * player becomes the active one */
static void choose(menu *m)
{
    if (!in_use(m, m->np_sel)) {
        open_name(m, m->np_sel);
        return;
    }
    m->career.active = m->np_sel;
    m_career_touch(&m->career, m->np_sel); /* 0x408699 */
    m->np_first = 0;
    m->next_screen = SCR_MAIN;
}

int m_newplayer_click(menu *m, int x, int y)
{
    if (m->np_name_slot >= 0) {
        if (y >= 312 && y < 335) {
            if (x >= 143 && x < 143 + 164)
                name_done(m, 1);
            else if (x >= 333 && x < 333 + 164)
                name_done(m, 0);
        }
        return 1;
    }
    for (int s = 0; s < M_SLOTS; s++)
        if (x >= ROW_X && x < ROW_X + 393 && y >= ROW_Y + 36 * s && y < ROW_Y + 36 * s + 27) {
            if (m->np_sel == s)
                choose(m);
            m->np_sel = s;
            return 1;
        }
    return 0;
}

int m_newplayer_key(menu *m, int sym)
{
    if (m->np_name_slot < 0)
        return 0;
    size_t n = strlen(m->np_name);
    if (sym == SDLK_RETURN || sym == SDLK_KP_ENTER)
        name_done(m, 1);
    else if (sym == SDLK_ESCAPE)
        name_done(m, 0);
    else if (sym == SDLK_BACKSPACE) {
        if (m->np_name_fresh)
            m->np_name[0] = '\0';
        else if (n)
            m->np_name[n - 1] = '\0';
        m->np_name_fresh = 0;
    }
    return 1;
}

void m_newplayer_text(menu *m, const char *text)
{
    if (m->np_name_slot < 0)
        return;
    if (m->np_name_fresh) {
        m->np_name[0] = '\0';
        m->np_name_fresh = 0;
    }
    for (const char *p = text; *p; p++) {
        size_t n = strlen(m->np_name);
        unsigned ch = (unsigned char)*p;
        if ((ch == 0xC2 || ch == 0xC3) && ((unsigned char)p[1] & 0xC0) == 0x80)
            ch = (ch & 3) << 6 | ((unsigned char)*++p & 0x3F); /* the fonts are latin-1 */
        if (n >= 8 || ch < 32 || (ch > 126 && ch < 0xC0) || ch > 255)
            continue;
        m->np_name[n] = (char)ch;
        m->np_name[n + 1] = '\0';
    }
}

static void deleted(menu *m, int yes)
{
    if (yes) { /* 0x40b7f0, then the most recent player is selected (0x40856f) */
        m_career_forget(&m->career, m->np_sel);
        m_career_clear_slot(&m->career, m->np_sel);
        m->np_sel = m_career_most_recent(&m->career);
    }
}

void m_newplayer_action(menu *m, int id)
{
    switch (id) {
    case 10: choose(m); break;
    case 11:
        if (m->np_first)
            m->quit = 1;
        else
            m->next_screen = SCR_MAIN;
        break;
    case 40:
        m_request_open(m, T("Verwijderen"), T("Weet je zeker dat je dit spel wilt verwijderen?"), deleted,
                       0);
        break;
    }
}
