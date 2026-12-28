/* Between the game and whatever shows it (the web page's buttons): what is on
 * the screen now, and the room its instruments have to leave free. */
#ifndef A2_PAGE_H
#define A2_PAGE_H

enum { PAGE_WAIT, PAGE_MENU, PAGE_NAME, PAGE_FILM, PAGE_DRIVE, PAGE_PAUSE, PAGE_QUESTION, PAGE_OVER };

typedef struct {
    int mode;        /* PAGE_* */
    /* in pixels of the window: how far each corner's instruments keep from
     * their own corner (x inwards, y inwards) */
    float room[4][2]; /* top left, top right, bottom left, bottom right */
    int stage;       /* the race's, 0.. */
    int force;       /* force feedback, of its joystick 4: bit 0 a hit since the page last looked, bit 1 the turbo or the handbrake pushes */
    int guide;       /* fill car[10] and [11] */
    int say;         /* for the checks: 1 + the message to show (a2_ar_say) */
    float car[12];   /* for the checks: race time, the player's x y z, speed, heading, damage, 3 opponents' x+z (else 0), and which way the road goes, near and further */
} a2_page;
extern a2_page the_page;

/* Where the instruments go, in the 640x480 screen's own pixels of `k` window
 * pixels each. A 4:3 or wider window has the original's scale and hangs each
 * group on its own corner; a tall one keeps them readable. */
typedef struct {
    float k, w, h;                          /* the scale; the window in its units */
    float tlx, tly, trx, try_, blx, bly, brx, bry; /* the corners */
    float ck, cx, cy;                       /* the original's whole screen, centred: its scale and corner (pixels) */
} a2_layout;
a2_layout a2_page_layout(int w, int h);

/* The 3D view's half height and half width for a vertical angle whose half
 * has the tangent t: a window narrower than 4:3 keeps the 4:3 width. */
void a2_page_view(int w, int h, float t, float *right, float *top);
#endif
