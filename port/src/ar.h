/* What Autobahn Raser (spel.dat v1.4) has and A2 Racer II has not: fuel, the
 * filling stations, fines, the breakdown service, its own display and its own
 * finish.  main.c makes one of these when the data is Autobahn Raser's and
 * asks it at the points where the two games differ. */
#ifndef A2_AR_H
#define A2_AR_H

#include "ai_old.h"
#include "ai_world.h"
#include "anims.h"
#include "audio.h"
#include "cars.h"
#include "drive_old.h"
#include "font.h"
#include "render.h"
#include "sprites.h"

/* the game modes ([0x4a432c]) that differ */
enum { AR_RACE = 0, AR_REFUEL = 2, AR_FINISH = 3, AR_TIME_UP = 5, AR_END = 6, AR_BREAKDOWN = 7, AR_POLICE = 8 };

typedef struct a2_ar {
    a2_scene *scene;
    const a2_aiw *aiw;
    a2_audio *audio;
    const a2_sprites *rc;
    float rec[16][56]; /* the vehicles (0x47f878) */
    a2_drive_old old;
    a2_font *font[6];
    int etappe, easy, price;

    int mode, state;
    float t, step;     /* seconds in the mode, and since its last small step */
    float fuel;        /* 0..100 */
    int chunks;        /* chunk changes since the last unit of fuel */
    int money, fines;
    int flashes, catches[3];
    int cost;          /* of this visit to the pump */
    int msg, msg_value;
    float msg_t;
    float flash_t;     /* the camera's white screen */
    float blink;
    int lamp;

    /* the player on the autopilot */
    a2_old_ai pilot;
    int piloted;

    /* the breakdown service's car */
    a2_old_ai adac;
    int adac_model, adac_on, adac_lit;
    int adac_flashing;
    float cam_from[3];
    float adac_flash;

    /* what main.c reads */
    int autopilot, hud_off;
    int cam_on;
    float cam[3], look[3];

    /* the finish */
    int place, total_ms, prize, budget, new_money;
    int fly_wp;
    float fly_t;
} a2_ar;

/* NULL when the data is not Autobahn Raser's. */
a2_ar *a2_ar_open(const char *datadir);
void a2_ar_close(a2_ar *ar);
/* The speeds the rest of the engine asks a CARS.DAT record for. */
void a2_ar_cars(const a2_ar *ar, a2_cars *cars);
/* Once the scene stands. */
void a2_ar_start(a2_ar *ar, a2_scene *scene, const a2_archive *rcs, const a2_anims *anims,
                 const a2_aiw *aiw, const a2_sprites *rc, const uint8_t pal[768], a2_audio *audio,
                 int etappe, int car, int difficulty, int money, const int upgrades[5], int price);
/* One frame before the player moves: the modes. */
void a2_ar_update(a2_ar *ar, a2_drive *d, int chunk, int *damage, const a2_ai_vehicle *v, int nv,
                  float dt);
/* The player drove into another chunk, forwards or not. */
void a2_ar_chunk(a2_ar *ar);
/* Triggers and events. */
void a2_ar_pump(a2_ar *ar, const a2_drive *d);
void a2_ar_camera_fine(a2_ar *ar);
void a2_ar_police_fine(a2_ar *ar, int category, const a2_drive *d);
void a2_ar_finish(a2_ar *ar, const a2_drive *d, int chunk, int place, int total_ms, int prize);
/* for the checks: 0 a flash with its fine, 1..7 the other messages */
void a2_ar_say(a2_ar *ar, int what);
/* 1 when a key may end the race now */
int a2_ar_over(const a2_ar *ar);
void a2_ar_draw(const a2_ar *ar, int near_chunk, int radius);
void a2_ar_fog(int chunks, int finish, int chunk, float seconds, float nearest);
/* its colour (0..1); returns 0 at the finish line .. 1 half way round */
float a2_ar_haze(int chunks, int finish, int chunk, float seconds, float c[3]);
/* The display, inside a2_sprites_begin/end. */
void a2_ar_hud(const a2_ar *ar, int w, int h, const a2_drive *d, int damage, float race_time,
               int place, int cars, int halt);
/* A brake light, limit sign or direction board on its texture (0x40aa20). */
void a2_ar_stamp(const a2_ar *ar, int slot, int frame);
void a2_ar_trigger_sign(const a2_ar *ar, int trigger);
/* the wait picture's name and the sample names */
const char *a2_ar_wait(int etappe);
/* a2_audio_play index of its sample 0 */
#define A2_AR_SAMPLE 100
extern const char *const A2_AR_SAMPLES[48];

#endif /* A2_AR_H */
