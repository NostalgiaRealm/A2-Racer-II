#include "page.h"

#include <math.h>

a2_page the_page;

a2_layout a2_page_layout(int w, int h)
{
    a2_layout l;
    l.k = (float)h / 480.0f;
    if ((float)w < 640.0f * l.k)
        l.k = fminf(l.k, (float)w / 420.0f);
    l.w = (float)w / l.k;
    l.h = (float)h / l.k;
    float r[4][2];
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 2; j++)
            r[i][j] = the_page.room[i][j] / l.k;
    l.tlx = r[0][0];
    l.tly = r[0][1];
    l.trx = l.w - r[1][0];
    l.try_ = r[1][1];
    l.blx = r[2][0];
    l.bly = l.h - r[2][1];
    l.brx = l.w - r[3][0];
    l.bry = l.h - r[3][1];
    l.ck = fminf((float)w / 640.0f, (float)h / 480.0f);
    l.cx = ((float)w - 640.0f * l.ck) * 0.5f;
    l.cy = ((float)h - 480.0f * l.ck) * 0.5f;
    return l;
}

void a2_page_view(int w, int h, float t, float *right, float *top)
{
    float aspect = h ? (float)w / (float)h : 1.0f;
    *top = t;
    *right = t * aspect;
    if (aspect < 4.0f / 3.0f) {
        *right = t * 4.0f / 3.0f;
        *top = *right / aspect;
    }
}

#ifdef A2_WEB
#include <emscripten.h>
EMSCRIPTEN_KEEPALIVE int a2_page_mode(void) { return the_page.mode; }
EMSCRIPTEN_KEEPALIVE int a2_page_stage(void) { return the_page.stage; }
EMSCRIPTEN_KEEPALIVE int a2_page_force(void)
{
    int f = the_page.force;
    the_page.force &= ~1;
    return f;
}
EMSCRIPTEN_KEEPALIVE void a2_page_guide(void) { the_page.guide = 1; }
EMSCRIPTEN_KEEPALIVE void a2_page_say(int what) { the_page.say = 1 + what; }
EMSCRIPTEN_KEEPALIVE float *a2_page_car(void) { return the_page.car; }
EMSCRIPTEN_KEEPALIVE void a2_page_room(int corner, float x, float y)
{
    if (corner >= 0 && corner < 4) {
        the_page.room[corner][0] = x;
        the_page.room[corner][1] = y;
    }
}

extern void a2_host_ended(void);
int a2menu_main(int argc, char **argv);

/* main() gives the page back its thread at the first wait, so it says itself
 * when the player has really left the game */
int main(int argc, char **argv)
{
    int ret = a2menu_main(argc, argv);
    a2_host_ended();
    return ret;
}
#endif
