#include "ar.h"

#include "a2_io.h"
#include "page.h"

#include <GL/gl.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* 0x47ed80, 19 bytes each */
const char *const A2_AR_SAMPLES[48] = {
    "werk01", "werk02", "tick", "tick", "tick", "tick", "tick", "tick", "flits", "betonpl",
    "3", "2", "1", "los", "pionb1", "pionb3", "paal", "paal", "tanken", "tankklr",
    "juich", "start", "gear", "motor", "toeren", "carsoft", "carsoft", "carmid", "carmid2", "carhard",
    "carhard2", "auto1", "auto2", "auto3", "best_bus", "bus", "truck", "vracht", "vracht2", "vracht3",
    "vwkever", "vwkever2", "rammel", "rammel2", "sliploop", "psirene1", "toeter", NULL,
};
enum { S_LAMP = 7, S_FLASH = 8, S_PUMP = 18, S_FULL = 19 };

const char *a2_ar_wait(int e)
{
    /* 0x47c318, the hires half */
    static const char *const W[9] = {"hi_ber.pcx", "hi_be_ha.pcx", "hi_ham.pcx",
                                     "hi_ha_ko.pcx", "hi_kol.pcx", "hi_ko_mu.pcx",
                                     "hi_mun.pcx", "hi_mu_be.pcx", "hi_ber.pcx"};
    return W[e >= 0 && e < 9 ? e : 0];
}

/* The program */

#define TIMESTAMP 0x36ADBFC9u
#define VA_VEHICLES 0x47f878u
#define RECORD 0xe0

static uint32_t u32(const uint8_t *p) { uint32_t v; memcpy(&v, p, 4); return v; }

static const uint8_t *at(const uint8_t *d, size_t n, uint32_t va, size_t len)
{
    uint32_t pe = u32(d + 0x3c), base = u32(d + pe + 0x34);
    int count = d[pe + 6] | d[pe + 7] << 8, opt = d[pe + 20] | d[pe + 21] << 8;
    for (int i = 0; i < count; i++) {
        const uint8_t *s = d + pe + 24 + opt + i * 40;
        uint32_t lo = base + u32(s + 12), size = u32(s + 16), raw = u32(s + 20);
        if (va >= lo && va + len <= lo + size && raw + (va - lo) + len <= n)
            return d + raw + (va - lo);
    }
    return NULL;
}

a2_ar *a2_ar_open(const char *datadir)
{
    char path[1024];
    snprintf(path, sizeof path, "%s/spel.dat", datadir);
    size_t n = 0;
    uint8_t *d = a2_read_file(path, &n);
    if (!d)
        return NULL;
    a2_ar *ar = NULL;
    uint32_t pe = n > 0x200 ? u32(d + 0x3c) : 0;
    if (pe && pe + 0x100 < n && u32(d + pe + 8) == TIMESTAMP) {
        const uint8_t *t = at(d, n, VA_VEHICLES, 16 * RECORD);
        ar = t ? calloc(1, sizeof *ar) : NULL;
        if (ar) {
            memcpy(ar->rec, t, sizeof ar->rec);
            fprintf(stderr, "autobahn raser: 16 vehicles\n");
        }
    }
    free(d);
    return ar;
}

void a2_ar_close(a2_ar *ar)
{
    if (!ar)
        return;
    for (int i = 0; i < 6; i++)
        a2_font_free(ar->font[i]);
    free(ar);
}

void a2_ar_cars(const a2_ar *ar, a2_cars *cars)
{
    memset(cars, 0, sizeof *cars);
    for (int i = 0; i < A2_CAR_SLOTS; i++) {
        a2_car *c = &cars->cars[i];
        c->empty = i >= 7;
        if (c->empty)
            continue;
        a2_drive_old o;
        for (int up = 0; up < 2; up++) {
            a2_old_init(&o, ar->rec[i], 0, 0, 0, 0, 0, up);
            float *v = up ? c->max_speed_upgraded : c->max_speed;
            for (int g = 0; g < A2_CAR_GEARS; g++)
                v[g] = o.top;
        }
    }
}

void a2_ar_start(a2_ar *ar, a2_scene *scene, const a2_archive *rcs, const a2_anims *anims,
                 const a2_aiw *aiw, const a2_sprites *rc, const uint8_t pal[768], a2_audio *audio,
                 int etappe, int car, int difficulty, int money, const int up[5], int price)
{
    /* 0x47c9e0, the hires half, and the letter spacing set at load */
    static const char *const F[6] = {"hikmtel.fnt", "himid.fnt", "higeel.fnt",
                                     "hi_geld.fnt", "hi_vlag.fnt", "hi_bts.fnt"};
    static const int SPACE[6] = {0, 0, -4, -4, 0, -4};
    ar->scene = scene;
    ar->aiw = aiw;
    ar->rc = rc;
    ar->audio = audio;
    ar->etappe = etappe;
    ar->easy = difficulty == 0;
    ar->money = money;
    ar->price = price;
    ar->fuel = 100.0f;
    ar->msg = -1;
    ar->flash_t = 0.0f;
    ar->fly_wp = -1;
    for (int i = 0; i < 6; i++) {
        ar->font[i] = a2_font_load(rcs, F[i], pal);
        if (ar->font[i])
            a2_font_set_spacing(ar->font[i], SPACE[i]);
        else
            fprintf(stderr, "autobahn raser: ERROR no font %s\n", F[i]);
    }
    /* motor, tyres, turbo, abs, gearbox */
    a2_old_init(&ar->old, ar->rec[car], ar->easy, up[0], up[1], up[2], up[3], up[4]);
    ar->adac_model = a2_scene_load_model(scene, rcs, anims, "ADAC_ANIM");
}

/* Texture stamps */

static const uint16_t SIGN_ARROW[4][9] = {
    {238, 214, 215}, {216, 217, 218, 219, 220, 221}, {222, 223, 224, 225, 226, 227, 228, 229},
    {230, 231, 232, 233, 234, 235, 236, 237, 213}};
static const uint16_t SIGN_EXIT[4][9] = {
    {291, 268, 269}, {270, 271, 272, 273, 274, 275}, {276, 277, 278, 279, 280, 281, 282, 283},
    {284, 285, 286, 287, 288, 289, 290, 267, 292}};

void a2_ar_stamp(const a2_ar *ar, int slot, int frame)
{
    static const struct { int16_t x, y; const char *sheet; } S[19] = {
        {0, 0, "a_trffc1.pcx"},
        {246, 13, "racer02.pcx"}, {105, 36, "racer01.pcx"}, {35, 163, "racer02.pcx"},
        {102, 164, "racer01.pcx"}, {95, 39, "racer02.pcx"}, {242, 42, "racer01.pcx"},
        {143, 132, "racer01.pcx"},
        {151, 164, "a_trffc1.pcx"},
        {10, 128, "a_trffc1.pcx"}, {10, 128, "a_trffc1.pcx"}, {10, 128, "a_trffc1.pcx"},
        {10, 128, "a_trffc1.pcx"}, {10, 128, "a_trffc1.pcx"}, {10, 128, "a_trffc1.pcx"},
        {10, 128, "a_trffc1.pcx"}, {10, 128, "a_trffc1.pcx"},
        {86, 64, "cars01.pcx"}, {197, 173, "racer02.pcx"}};
    static const uint16_t BOARD[4] = {154, 155, 156, 157}, LIMIT[5] = {185, 182, 183, 184, 186},
                          BRAKE[14] = {170, 171, 177, 173, 174, 175, 176, 172, 169, 168, 178, 179, 180, 181},
                          POLICE[3] = {265, 266, 295}, SERVICE[3] = {294, 293, 296};
    /* the original's record 0, pages of place names, is never stamped */
    int s = slot == 0 ? BOARD[frame & 3]
            : slot <= 7 ? BRAKE[frame]
            : slot == 8 ? LIMIT[frame]
            : slot <= 12 ? SIGN_ARROW[slot - 9][frame]
            : slot <= 16 ? SIGN_EXIT[slot - 13][frame]
            : slot == 17 ? POLICE[frame] : SERVICE[frame];
    int w, h;
    uint8_t *px = s ? a2_sprite_rgba(ar->rc, s, &w, &h) : NULL;
    if (px)
        a2_scene_blit(ar->scene, S[slot].sheet, S[slot].x, S[slot].y, w, h, px);
    free(px);
}

void a2_ar_trigger_sign(const a2_ar *ar, int t)
{
    static const int8_t LIMIT[9] = {0, 0, 0, 0, 2, 3, 4, 0, 1};
    if (t == 4 || t == 5 || t == 6 || t == 8)
        a2_ar_stamp(ar, 8, LIMIT[t]);
    else if ((ar->etappe & 1) && t >= 22 && t <= 30)
        a2_ar_stamp(ar, 9 + (ar->etappe - 1) / 2, t - 22);
    else if ((ar->etappe & 1) && t >= 31 && t <= 39)
        a2_ar_stamp(ar, 13 + (ar->etappe - 1) / 2, t - 31);
}

/* The modes */

static void sound(const a2_ar *ar, int s)
{
    if (ar->audio)
        a2_audio_play(ar->audio, A2_AR_SAMPLE + s, 0);
}

static void message(a2_ar *ar, int id, int value)
{
    ar->msg = id;
    ar->msg_value = value;
    ar->msg_t = 0.0f;
}

static void set_mode(a2_ar *ar, int mode)
{
    fprintf(stderr, "ar: mode %d, fuel %.0f, DM %d, fines %d\n", mode, ar->fuel, ar->money, ar->fines);
    ar->mode = mode;
    ar->state = 0;
    ar->t = ar->step = 0.0f;
    ar->hud_off = mode >= AR_FINISH;
    ar->autopilot = mode >= AR_FINISH || mode == AR_REFUEL;
    ar->cam_on = 0;
}

/* 0x47b520 and 0x47b5a8: the sixth and later cost the same */
static int fine(int nth) { return 300 * (nth < 5 ? nth + 1 : 6); }

static void add_fine(a2_ar *ar, int f)
{
    ar->fines += f;
}

void a2_ar_camera_fine(a2_ar *ar)
{
    int f = fine(ar->flashes++);
    fprintf(stderr, "ar: flashed, DM %d in mode %d\n", f, ar->mode);
    add_fine(ar, f);
    ar->flash_t = 2.0f / 30.0f;
    sound(ar, S_FLASH);
    message(ar, 0, f);
}

void a2_ar_say(a2_ar *ar, int what)
{
    if (what == 0)
        a2_ar_camera_fine(ar);
    else
        message(ar, what, 300);
}

/* the camera beside the car */
static void side_camera(a2_ar *ar, const a2_drive *d, float x, float y, float z)
{
    float a = d->heading * (6.2831853f / 4096.0f), s = sinf(a), c = cosf(a);
    ar->cam_on = 1;
    ar->cam[0] = d->x + c * x - s * z;
    ar->cam[1] = d->y + y;
    ar->cam[2] = d->z + s * x + c * z;
    ar->look[0] = d->x;
    ar->look[1] = d->y + 10.0f;
    ar->look[2] = d->z;
}

void a2_ar_police_fine(a2_ar *ar, int cat, const a2_drive *d)
{
    if (ar->mode != AR_RACE)
        return;
    (void)d;
    int f = fine(ar->catches[cat]++);
    add_fine(ar, f);
    set_mode(ar, AR_POLICE);
    message(ar, 3 + cat, f);
}

void a2_ar_pump(a2_ar *ar, const a2_drive *d)
{
    /* 0x419740: slower than 81 km/h with less than 90 in the tank */
    if (ar->mode != AR_RACE || fabsf(d->v_fwd) * 3.6f >= 81.0f || ar->fuel >= 90.0f)
        return;
    set_mode(ar, AR_REFUEL);
    ar->cost = 0;
}

void a2_ar_chunk(a2_ar *ar)
{
    if (ar->mode == AR_REFUEL || ar->mode >= AR_FINISH)
        return;
    if (++ar->chunks >= 5) {
        ar->chunks = 0;
        ar->fuel = fmaxf(0.0f, ar->fuel - 1.0f);
    }
}

/* 0x41e4f0 and 0x41ea10: the service's car stands at once on the first free
 * waypoint from the player's own chunk on, against the driving direction;
 * from the outer lanes in when the player is in the outer half */
static int adac_place(a2_ar *ar, const a2_drive *d, int chunk, const a2_ai_vehicle *v, int nv)
{
    int n = a2_aiw_chunk_count(ar->aiw), side = 1, lane = 0;
    float dx, dz, a = d->heading * (6.2831853f / 4096.0f), best = 1e9f;
    for (int sd = 0; sd < 2; sd++) {
        float far = 1e9f;
        int l = a2_scene_nearest_lane_side(ar->scene, chunk, sd, d->x, d->z, &far);
        if (l >= 0 && far < best) {
            best = far;
            side = sd;
            lane = l;
        }
    }
    int with = 1;
    if (a2_aiw_road_dir(ar->aiw, chunk, 1, &dx, &dz))
        with = -sinf(a) * dx + cosf(a) * dz >= 0.0f;
    int outer = a2_scene_lane_count_side(ar->scene, chunk, side) / 2 <= lane + 1;
    for (int k = 0; k < 30; k++) {
        int ch = ((chunk + (with ? -k : k)) % n + n) % n;
        int lanes = a2_scene_lane_count_side(ar->scene, ch, side);
        for (int i = 0; i < lanes; i++) {
            int l = outer ? lanes - 1 - i : i, taken = 0;
            for (int j = 0; j < nv && !taken; j++)
                taken = v[j].chunk == ch && v[j].lane == l && v[j].oncoming == !side;
            if (!taken && a2_old_ai_place(&ar->adac, ar->scene, ar->aiw, ch, l, side, 15, ar->easy))
                return 1;
        }
    }
    return 0;
}

static void adac_drive(a2_ar *ar, const a2_drive *d, const a2_ai_vehicle *v, int nv, int chunk,
                       float dt)
{
    a2_old_ai *a = &ar->adac;
    const a2_old_beh *b = a2_old_behaviour(15, ar->easy);
    a2_lane_info L[8];
    ar->adac_flash += dt;
    if (ar->adac_flash >= 0.15f && ar->adac_flashing) {
        ar->adac_flash = 0.0f;
        ar->adac_lit = !ar->adac_lit;
        a2_ar_stamp(ar, 18, ar->adac_lit);
    }
    if (a2_old_ai_contact(a, ar->scene, ar->aiw, dt))
        return;
    int near = ar->mode == AR_BREAKDOWN && a2_aiw_chunk_dist(ar->aiw, a->chunk, chunk) < 3;
    a->cap = b->preferred;
    if (near) {
        a->chosen = 0.0f;
    } else {
        int n = a2_old_ai_lanes(a, ar->scene, ar->aiw, v, nv, L);
        a->chosen = n ? a2_ai_lane_speed(&L[a->lane < n ? a->lane : n - 1], b->preferred, b->close,
                                         b->follow, a->chosen)
                      : b->preferred;
        if (ar->mode != AR_BREAKDOWN) /* on its way again */
            a->chosen = fmaxf(a->chosen, 0.9f * d->v_fwd);
    }
    a2_old_ai_drive(a, ar->scene, ar->aiw, dt);
}

static void breakdown(a2_ar *ar, a2_drive *d, int chunk, int *damage, const a2_ai_vehicle *v,
                      int nv, float dt)
{
    switch (ar->state) {
    case 0: /* roll to a stop, seen from view 10 (0x41afc0) */
        side_camera(ar, d, 0.0f, 45.0f, -55.0f);
        if (fabsf(d->v_fwd) >= 1.0f)
            return;
        ar->adac_on = adac_place(ar, d, chunk, v, nv);
        ar->adac_flashing = 1;
        ar->state = 1;
        ar->t = 0.0f;
        for (int i = 0; i < 3; i++)
            ar->cam_from[i] = ar->cam[i];
        return;
    case 1: /* 0x40cbe0: in 1.2 s the camera goes twice the way to 35 above the
             * service's car, past it, looking at the player */
    {
        const a2_drive *q = ar->adac_on ? &ar->adac.d : d;
        float u = 2.0f * fminf(1.0f, ar->t / 1.2f);
        float to[3] = {q->x, q->y + 35.0f, q->z};
        for (int i = 0; i < 3; i++)
            ar->cam[i] = ar->cam_from[i] + (to[i] - ar->cam_from[i]) * u;
        ar->look[0] = d->x;
        ar->look[1] = d->y + 10.0f;
        ar->look[2] = d->z;
        if (ar->t >= 1.2f) {
            ar->adac_flashing = 0; /* 0x41e9a0 */
            a2_ar_stamp(ar, 18, 2);
            message(ar, ar->fuel < 1.0f ? 7 : 6, 0); /* 0x40cba0 */
            ar->state = 2;
            ar->t = ar->step = 0.0f;
        }
        return;
    }
    case 2: /* ten litres and ten of the damage at a time */
        ar->step += dt;
        while (ar->step >= 0.2f) {
            ar->step -= 0.2f;
            if (ar->fuel <= 69.0f) {
                ar->fuel += 10.0f;
                sound(ar, S_PUMP);
            } else if (*damage >= 1) {
                *damage = *damage > 10 ? *damage - 10 : 0;
            }
        }
        if (ar->t >= 6.0f && ar->fuel > 69.0f && *damage < 1)
            set_mode(ar, AR_RACE);
        return;
    }
}

static void refuel(a2_ar *ar, const a2_drive *d, float dt)
{
    /* 0x40b970: the camera goes once round the car, climbing 20 */
    float u = fminf(1.0f, ar->t / 1.8f), a = u * 6.2831853f;
    side_camera(ar, d, sinf(a) * -50.0f, 25.0f + 20.0f * u, cosf(a) * -50.0f);
    if (fabsf(d->v_fwd) >= 1.0f)
        return;
    if (ar->state == 0) {
        ar->state = 1;
        ar->step = 0.0f;
        sound(ar, S_FULL);
        if (ar->old.turbo_owned)
            ar->old.turbo = 100.0f;
    }
    int each = ar->price * 10;
    ar->step += dt;
    while (ar->state == 1 && ar->step >= 0.2f) {
        ar->step -= 0.2f;
        if (ar->fuel > 99.0f || ar->money < each) {
            sound(ar, S_FULL);
            message(ar, ar->fuel > 99.0f ? 2 : 1, ar->cost);
            ar->state = 2;
            break;
        }
        ar->fuel = fminf(100.0f, ar->fuel + 10.0f);
        ar->money -= each;
        ar->cost += each;
        sound(ar, S_PUMP);
    }
    if (ar->state == 2 && ar->t >= 1.8f)
        set_mode(ar, AR_RACE);
}

/* 0x40c530: along the road's waypoints, one every three frames */
static void fly(a2_ar *ar, float dt)
{
    float h = ar->etappe == 0 || ar->etappe == 8 ? 80.0f : 35.0f, p[3], q[3];
    ar->fly_t += dt * 10.0f;
    while (ar->fly_t >= 1.0f) {
        ar->fly_t -= 1.0f;
        int n = a2_aiw_link(ar->aiw, ar->fly_wp, A2_AIW_STRAIGHT);
        if (n >= 0)
            ar->fly_wp = n;
    }
    int n = a2_aiw_link(ar->aiw, ar->fly_wp, A2_AIW_STRAIGHT), far = ar->fly_wp;
    if (n < 0)
        n = ar->fly_wp;
    float e[2][3] = {{0}};
    for (int k = 0; k < 6; k++) { /* look five ahead */
        int nx = a2_aiw_link(ar->aiw, far, A2_AIW_STRAIGHT);
        if (nx < 0)
            break;
        if (k == 4)
            a2_aiw_wp(ar->aiw, nx, e[0], NULL, NULL);
        if (k == 5)
            a2_aiw_wp(ar->aiw, nx, e[1], NULL, NULL);
        far = nx;
    }
    if (!a2_aiw_wp(ar->aiw, ar->fly_wp, p, NULL, NULL) || !a2_aiw_wp(ar->aiw, n, q, NULL, NULL))
        return;
    ar->cam_on = 1;
    for (int i = 0; i < 3; i++) {
        ar->cam[i] = p[i] + (q[i] - p[i]) * ar->fly_t + (i == 1 ? h : 0.0f);
        ar->look[i] = e[0][i] + (e[1][i] - e[0][i]) * ar->fly_t + (i == 1 ? 5.0f : 0.0f);
    }
}

void a2_ar_finish(a2_ar *ar, const a2_drive *d, int chunk, int place, int total_ms, int prize)
{
    set_mode(ar, AR_FINISH);
    (void)d;
    ar->msg = -1;
    ar->place = place;
    ar->total_ms = total_ms;
    ar->prize = prize;
    ar->budget = ar->money;
    ar->new_money = ar->money + prize - ar->fines;
    if (ar->new_money < 0)
        ar->new_money = 0;
    if (ar->new_money > 999999)
        ar->new_money = 999999;
    float p[3];
    ar->fly_wp = a2_aiw_side_wp(ar->aiw, chunk, 0, 1);
    /* 0x40be00: from three chunks on, looking back */
    if (a2_scene_chunk_point(ar->scene, (chunk + 3) % a2_aiw_chunk_count(ar->aiw), p)) {
        ar->cam[0] = p[0];
        ar->cam[1] = p[1] + 50.0f;
        ar->cam[2] = p[2];
    } else {
        ar->cam[0] = d->x + 50.0f;
        ar->cam[1] = d->y + 50.0f;
        ar->cam[2] = d->z;
    }
}

int a2_ar_over(const a2_ar *ar) { return ar->mode == AR_END && ar->t > 1.0f; }

/* the player on the autopilot: brakes in its lane (behaviour 0) */
static void pilot(a2_ar *ar, a2_drive *d, float dt)
{
    if (!ar->piloted) {
        memset(&ar->pilot, 0, sizeof ar->pilot);
        ar->pilot.d = *d;
        ar->pilot.easy = ar->easy;
        ar->pilot.side = 1;
        ar->pilot.hit_time = -1.0f;
        ar->pilot.cap = 100.0f;
        a2_old_ai_seat(&ar->pilot, ar->scene, ar->aiw);
        ar->piloted = 1;
    }
    ar->pilot.d = *d;
    ar->pilot.chosen = 0.0f;
    if (d->v_fwd < 0.0f) {
        d->v_fwd = fminf(0.0f, d->v_fwd + 12.5f * dt);
        d->v_lat = d->yaw_rate = 0.0f;
        return;
    }
    a2_old_ai_drive(&ar->pilot, ar->scene, ar->aiw, dt);
    d->v_fwd = ar->pilot.d.v_fwd;
    d->v_lat = 0.0f;
    d->yaw_rate = ar->pilot.d.yaw_rate;
    d->skid = 0;
    d->throttle = 0.0f;
    d->brake = 0;
    d->roll = 0.0f;
    d->rpm = 800.0f;
    d->gear = 0;
}

void a2_ar_update(a2_ar *ar, a2_drive *d, int chunk, int *damage, const a2_ai_vehicle *v, int nv,
                  float dt)
{
    ar->t += dt;
    if (ar->msg >= 0 && (ar->msg_t += dt) > 5.0f)
        ar->msg = -1;
    ar->flash_t = fmaxf(0.0f, ar->flash_t - dt);
    if (ar->adac_on) {
        adac_drive(ar, d, v, nv, chunk, dt);
        if (ar->mode != AR_BREAKDOWN && a2_aiw_chunk_dist(ar->aiw, ar->adac.chunk, chunk) > 30)
            ar->adac_on = 0;
    }
    switch (ar->mode) {
    case AR_RACE:
        /* 0x413310, 0x413330 */
        if (ar->fuel < 1.0f || *damage > 98)
            set_mode(ar, AR_BREAKDOWN);
        break;
    case AR_REFUEL: refuel(ar, d, dt); break;
    case AR_BREAKDOWN: breakdown(ar, d, chunk, damage, v, nv, dt); break;
    case AR_POLICE: /* 0x40d410 */
        side_camera(ar, d, -80.0f, 60.0f, 150.0f);
        if (d->v_fwd < 1.0f && ar->t >= 3.5f)
            set_mode(ar, AR_RACE);
        break;
    case AR_FINISH:
        ar->cam_on = 1;
        ar->look[0] = d->x;
        ar->look[1] = d->y + 20.0f;
        ar->look[2] = d->z;
        if (ar->t >= 7.5f) { /* 2 s, 2 s and 3.5 s of texts */
            set_mode(ar, AR_END);
            fly(ar, 0.0f);
        }
        break;
    case AR_END: fly(ar, dt); break;
    default: break;
    }
    /* 0x40d8d0: below 26 the lamp blinks, ticking as it lights */
    ar->blink += dt;
    if (ar->blink >= 0.3f) {
        ar->blink = 0.0f;
        ar->lamp = !ar->lamp && ar->fuel < 26.0f;
        if (ar->lamp && !ar->hud_off)
            sound(ar, S_LAMP);
    }
    if (ar->autopilot)
        pilot(ar, d, dt);
    else
        ar->piloted = 0;
}

void a2_ar_draw(const a2_ar *ar, int near_chunk, int radius)
{
    if (!ar->adac_on || ar->adac_model < 0)
        return;
    const a2_drive *d = &ar->adac.d;
    int far = a2_scene_chunk_delta(ar->scene, near_chunk, ar->adac.chunk);
    if (far < -radius || far > radius)
        return;
    float yaw = -d->heading * (360.0f / 4096.0f);
    a2_scene_draw_shadow(ar->scene, ar->adac_model, d->x, d->z, ar->adac.chunk, yaw);
    a2_scene_draw_model(ar->scene, ar->adac_model, d->x, d->y, d->z, yaw);
}

/* 0x413070: the haze's colour and depth go with the player's way round the
 * track, and slowly with the time */
float a2_ar_haze(int chunks, int finish, int chunk, float seconds, float c[3])
{
    int k = abs((chunk - finish) * 2) % (chunks * 2);
    float a = fabsf(sinf((float)k / (float)chunks * 1.570798f));
    float b = fabsf(sinf(floorf(seconds) / 240.0f * 0.785399f));
    float base[3] = {220.0f, 125.0f - 50.0f * b, 100.0f};
    for (int i = 0; i < 3; i++)
        c[i] = (base[i] + (255.0f - base[i]) * a) / 255.0f;
    return a;
}

void a2_ar_fog(int chunks, int finish, int chunk, float seconds, float nearest)
{
    if (chunks <= 0) {
        ff_fog(0, 0, 0, 0, 0, 1);
        return;
    }
    float c[3], a = a2_ar_haze(chunks, finish, chunk, seconds, c), far = 0.08f + 0.8f * a;
    ff_fog(1, c[0], c[1], c[2], 435.0f + 750.0f * far, nearest + 7500.0f * far);
}

/* The display.  The numbers are the hires elements at 0x47c180 and the images
 * of the 2D anims at 0x479190; the frames of a gauge run from empty to full. */

static float K, W; /* pixels per 640x480 pixel, and the screen's width in those */

static void pic(const a2_ar *ar, int s, float x, float y) { a2_sprite_draw(ar->rc, s, x * K, y * K, K); }
static void mid(const a2_ar *ar, int s, float x, float y)
{
    int w = 0, h = 0;
    a2_sprite_size(ar->rc, s, &w, &h);
    pic(ar, s, x - w * 0.5f, y - h * 0.5f);
}
/* drawn at its anchor, as the needles are */
static void anchored(const a2_ar *ar, int s, float x, float y)
{
    int ax = 0, ay = 0;
    a2_sprite_anchor(ar->rc, s, &ax, &ay);
    pic(ar, s, x - ax, y - ay);
}
static float width(const a2_ar *ar, int f, const char *s)
{
    return ar->font[f] ? a2_font_text_width(ar->font[f], s, 1.0f) : 0.0f;
}
static void text(const a2_ar *ar, int f, const char *s, float x, float y)
{
    if (ar->font[f])
        a2_font_draw(ar->font[f], s, x * K, y * K, K);
}
static void box(float x, float y, float w, float h, int plate)
{
    glDisable(GL_TEXTURE_2D);
    glDisable(GL_ALPHA_TEST);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    if (plate) /* 0x40dbd0: the mean of the picture and the palette's 0x79 */
        glColor4f(28.0f / 255.0f, 30.0f / 255.0f, 246.0f / 255.0f, 0.5f);
    else
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
    glBegin(GL_QUADS);
    glVertex2f(x * K, y * K);
    glVertex2f((x + w) * K, y * K);
    glVertex2f((x + w) * K, (y + h) * K);
    glVertex2f(x * K, (y + h) * K);
    glEnd();
    glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
    glEnable(GL_TEXTURE_2D);
    glEnable(GL_ALPHA_TEST); /* the scene's cut-out textures need it */
}

static int ladder(float v, int n)
{
    int i = (int)(v * n / 100.0f);
    return i < 0 ? 0 : i >= n ? n - 1 : i;
}

void a2_ar_hud(const a2_ar *ar, int w, int h, const a2_drive *d, int damage, float race_time,
               int place, int cars, int halt)
{
    static const uint8_t TURBO[11] = {14, 12, 11, 15, 16, 17, 18, 19, 20, 21, 13};
    static const uint8_t FUEL[19] = {73, 69, 70, 71, 72, 68, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86};
    static const uint8_t DAMAGE[15] = {129, 124, 126, 127, 128, 123, 130, 131, 132, 133, 144, 145, 146, 147, 143};
    static const char *const MSG[8][2] = {
        {"GEBLITZT", "STRAFE: DM %d"}, {"NICHT GENUG", "GELD"},
        {"GETANKT", "KOSTEN: DM %d"}, {"POLIZEI", "STRAFE: DM %d"},
        {"POLIZEI", "STRAFE: DM %d"}, {"POLIZEI", "STRAFE: DM %d"},
        {"STRA\337ENWACHT", "TOTALSCHADEN"}, {"STRA\337ENWACHT", "KEIN BENZIN MEHR"}};
    char s[64], s2[64];
    a2_layout l = a2_page_layout(w, h);
    K = l.k;
    W = l.w;
    float R = l.brx - 640.0f, B = l.bry - 480.0f; /* bottom right */
    float X = l.tlx, Y = l.tly, C = W * 0.5f;     /* top left */
    if (!ar->hud_off) {
        snprintf(s, sizeof s, "%03d", abs((int)(d->v_fwd * 3.6f)));
        text(ar, 0, s, R + 409, B + 391);
        pic(ar, 8, R + 557, B + 421);
        snprintf(s, sizeof s, "%02d:%02d", (int)race_time / 60 % 100, (int)race_time % 60);
        text(ar, 1, s, l.trx - 120, l.try_ + 9);
        pic(ar, DAMAGE[ladder(damage, 15)], X + 8, Y + 9);
        snprintf(s, sizeof s, "DM %06d", ar->money);
        text(ar, 3, s, X + 90, Y + 9);
        pic(ar, TURBO[ladder(ar->old.turbo, 11)], R + 406, B + 456);
        pic(ar, ar->lamp ? 89 : 88, R + 350, B + 389);
        anchored(ar, FUEL[ladder(ar->fuel, 19)], R + 380, B + 431);
        (void)cars; /* the font's figures are whole flags */
        snprintf(s, sizeof s, "%d", place);
        text(ar, 4, s, l.trx - 80, l.try_ + 50);
        /* 0x40d8d0's end: against the road */
        float dx, dz, a = d->heading * (6.2831853f / 4096.0f);
        if (a2_aiw_road_dir(ar->aiw, a2_scene_nearest_chunk(ar->scene, d->x, d->z), 1, &dx, &dz) &&
            -sinf(a) * dx + cosf(a) * dz < 0.0f && fmodf(race_time, 0.6f) < 0.3f)
            mid(ar, 161, C, W < 640.0f ? 200 : 120);
    }
    if (ar->flash_t > 0.0f)
        box(0, 0, W, h / K, 0);
    if (ar->msg >= 0 && ar->mode != AR_END) {
        snprintf(s, sizeof s, MSG[ar->msg][0], ar->msg_value);
        snprintf(s2, sizeof s2, MSG[ar->msg][1], ar->msg_value);
        box(0, Y + 102, fmaxf(width(ar, 5, s), width(ar, 5, s2)) + 20, 58, 1);
        text(ar, 5, s, 8, Y + 112);
        text(ar, 5, s2, 8, Y + 138);
    }
    /* from here the original's whole screen, in the middle */
    K = l.ck;
    W = w / K;
    C = W * 0.5f;
    Y = l.cy / K;
    if (ar->mode == AR_FINISH) {
        /* 0x47ba54 */
        static const float AT[3] = {2.0f, 4.0f, 7.5f};
        for (int i = 0; i < 3; i++) {
            if (i && ar->t < AT[i - 1])
                break;
            if (i == 0)
                snprintf(s, sizeof s, "GEENDET!");
            else if (i == 1)
                snprintf(s, sizeof s, "POSITION: %d", ar->place);
            else
                snprintf(s, sizeof s, "TOTALZEIT: %02d:%02d", ar->total_ms / 60000,
                         ar->total_ms / 1000 % 60);
            text(ar, 2, s, C - width(ar, 2, s) * 0.5f, Y + 100.0f + 100.0f * i);
        }
    }
    if (ar->mode == AR_END) {
        /* 0x40c530's panel: elements 17..25 */
        float x = C - 320.0f;
        static const char *const L[4] = {"KASSE", "PREISGELD", "STRAFEN", "NEUE KASSE"};
        static const float AT[4] = {120, 170, 220, 300};
        int v[4] = {ar->budget, ar->prize, ar->fines, ar->new_money};
        glColor4f(1.0f, 1.0f, 1.0f, 0.5f); /* 0x40dda0: the mean of plate and picture */
        glDisable(GL_ALPHA_TEST); /* half is under its limit */
        pic(ar, 148, x + 64, Y + 109);
        glEnable(GL_ALPHA_TEST);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
        pic(ar, 158, x + 80, Y + 277);
        for (int i = 0; i < 4; i++) {
            text(ar, 2, L[i], x + 74, Y + AT[i]);
            snprintf(s, sizeof s, "%s%6d", i == 1 ? "+" : i == 2 ? "-" : "", v[i]);
            text(ar, 2, s, x + (i == 0 || i == 3 ? 408 : 385), Y + AT[i]);
        }
    }
    if (halt) /* items 32 and 33: the pause and the question */
        pic(ar, halt == 1 ? 301 : 302, C - 200, Y + 200); /* 299 and 300 are those of 320x240 */
}
