#include "ai_old.h"

#include <math.h>
#include <string.h>

/* 0x404a60 fills this table; the seven racers' rows depend on the difficulty */
static const a2_old_beh BEH[16] = {
    {6, 2.0f, 45, 13.254f, 2, 50, 12.5f, 200, 200, 300},
    {5, 2.0f, 15, 11.045f, 3.75f, 25, 14, 200, 200, 300},
    {8, 1.0f, 11.5f, 5.89f, 2.55f, 25, 13, 200, 200, 300},
    {4, 1.2f, 21, 8.099f, 3.9f, 25, 14.5f, 200, 200, 300},
    {4, 1.3f, 25, 7.363f, 4.8f, 25, 15.8f, 200, 200, 300},
    {5, 1.25f, 32, 11.781f, 9, 40, 14, 200, 200, 400},
    {4, 1.25f, 32, 9.94f, 6.3f, 40, 16.2f, 125, 100, 150},
    {7, 1.25f, 33, 12.885f, 2.5f, 37, 15, 80, 75, 85},
    {7, 1.25f, 45.12f, 12.885f, 3.936f, 49.92f, 14.8f, 80, 75, 85},
    {7, 1.25f, 48.02f, 12.885f, 4.606f, 53.9f, 14.8f, 80, 75, 85},
    {7, 1.25f, 58.28f, 12.885f, 7.05f, 63.92f, 14.8f, 80, 75, 85},
    {7, 1.25f, 66.24f, 12.959f, 8.74f, 73.6f, 14.8f, 80, 75, 85},
    {7, 1.25f, 72, 13.106f, 8.1f, 81, 14.8f, 80, 75, 85},
    {7, 1.25f, 79.2f, 13.254f, 9.24f, 88, 14.8f, 80, 75, 85},
    {6, 1.23f, 58, 13.622f, 12, 70, 18, 115, 70, 80},
    {4, 1.2f, 19, 11.045f, 3.5f, 24, 15, 200, 100, 120},
};
static const a2_old_beh BEH_EASY[6] = {
    {7, 1.25f, 42.77f, 12.885f, 3.731f, 47.32f, 14.8f, 80, 75, 85},
    {7, 1.25f, 47.04f, 12.885f, 4.512f, 52.8f, 14.8f, 80, 75, 85},
    {7, 1.25f, 53.94f, 12.885f, 6.525f, 59.16f, 14.8f, 80, 75, 85},
    {7, 1.25f, 59.76f, 12.959f, 7.885f, 66.4f, 14.8f, 80, 75, 85},
    {7, 1.25f, 62.4f, 13.106f, 7.02f, 70.2f, 14.8f, 80, 75, 85},
    {7, 1.25f, 66.6f, 13.254f, 7.77f, 74, 14.8f, 80, 75, 85},
};

const a2_old_beh *a2_old_behaviour(int id, int easy)
{
    if (id < 0 || id > 15)
        id = 0;
    return easy && id >= 8 && id <= 13 ? &BEH_EASY[id - 8] : &BEH[id];
}

static int next_wp(a2_old_ai *a, const a2_aiw *w, int wp)
{
    int n = a2_aiw_link(w, wp, A2_AIW_STRAIGHT);
    if (n >= 0)
        return n;
    a->rng = a->rng * 1103515245u + 12345u;
    int odd = (a->rng >> 16) & 1;
    int p = a2_aiw_link(w, wp, odd ? A2_AIW_LANE_UP : A2_AIW_LANE_DOWN);
    int q = a2_aiw_link(w, wp, odd ? A2_AIW_LANE_DOWN : A2_AIW_LANE_UP);
    return p >= 0 ? p : q >= 0 ? q : wp;
}

static void sync(a2_old_ai *a, const a2_scene *scene, const a2_aiw *w)
{
    float p0[3], p1[3], y;
    int ch, sd;
    if (!a2_aiw_wp(w, a->w0, p0, &ch, &sd))
        return;
    a->chunk = ch;
    int ln = a2_scene_nearest_lane_side(scene, ch, a->side, a->d.x, a->d.z, NULL);
    if (ln >= 0)
        a->lane = ln;
    int tl = a2_scene_nearest_lane_side(scene, ch, a->side, p0[0], p0[2], NULL);
    if (tl >= 0)
        a->tlane = tl;
    a->t = 0.0f;
    int w1 = a2_aiw_link(w, a->w0, A2_AIW_STRAIGHT);
    if (w1 >= 0 && a2_aiw_wp(w, w1, p1, NULL, NULL)) {
        float sx = p1[0] - p0[0], sz = p1[2] - p0[2], l2 = sx * sx + sz * sz;
        if (l2 > 1e-3f)
            a->t = fmaxf(0.0f, fminf(1.0f, ((a->d.x - p0[0]) * sx + (a->d.z - p0[2]) * sz) / l2));
    }
    int at = a2_scene_track_chunk(scene, ch, a->d.x, a->d.z);
    if (a2_scene_chunk_height(scene, at, a->d.x, a->d.z, &y))
        a->d.y = y;
}

static void keep(a2_old_ai *a)
{
    a->left[0] = a->d.v_lat;
    a->left[1] = a->d.v_fwd;
    a->left[2] = a->d.yaw_rate;
    a->fresh = 1;
}

/* face along the road from the waypoint it is on */
static void face(a2_old_ai *a, const a2_aiw *w)
{
    float p0[3], p1[3];
    int w1 = a2_aiw_link(w, a->w0, A2_AIW_STRAIGHT);
    if (w1 < 0 || !a2_aiw_wp(w, a->w0, p0, NULL, NULL) || !a2_aiw_wp(w, w1, p1, NULL, NULL))
        return;
    float h = atan2f(-(p1[0] - p0[0]), p1[2] - p0[2]) * (4096.0f / 6.2831853f);
    a->d.heading = h < 0.0f ? h + 4096.0f : h;
}

int a2_old_ai_place(a2_old_ai *a, const a2_scene *scene, const a2_aiw *w, int chunk, int lane,
                    int side, int beh, int easy)
{
    int n = a2_scene_lane_count_side(scene, chunk, side);
    if (n <= 0)
        return 0;
    int wp = a2_scene_lane_wp_side(scene, chunk, lane < n ? lane : n - 1, side);
    float p[3];
    if (wp < 0 || !a2_aiw_wp(w, wp, p, NULL, NULL))
        return 0;
    memset(a, 0, sizeof *a);
    a2_drive_init(&a->d, p[0], p[1], p[2], 0.0f);
    a->beh = beh;
    a->easy = easy;
    a->side = side;
    a->w0 = wp;
    a->prev = -1;
    a->hit_time = -1.0f;
    a->rng = 1u + (unsigned)chunk;
    a->chosen = a->cap = a2_old_behaviour(beh, easy)->preferred;
    face(a, w);
    sync(a, scene, w);
    return 1;
}

void a2_old_ai_seat(a2_old_ai *a, const a2_scene *scene, const a2_aiw *w)
{
    int ch = a2_scene_nearest_chunk(scene, a->d.x, a->d.z);
    int wp = ch < 0 ? -1 : a2_aiw_nearest(w, ch, a->d.x, a->d.y, a->d.z, a->side);
    if (wp >= 0)
        a->w0 = wp;
    a->hit_time = -1.0f;
    a->hits = 0;
    sync(a, scene, w);
    a->fresh = 0;
}

int a2_old_ai_lanes(const a2_old_ai *a, const a2_scene *scene, const a2_ai_vehicle *v, int n,
                    a2_lane_info L[8])
{
    int lanes = a2_scene_lane_count_side(scene, a->chunk, a->side);
    if (lanes > 8)
        lanes = 8;
    if (lanes <= 0)
        return 0;
    a2_ai_vehicle self = {a->d.x, a->d.y, a->d.z, a->d.v_fwd, a->chunk, a->lane, a->t, !a->side};
    a2_ai_scan_lanes(&self, v, n, lanes, L);
    return lanes;
}

int a2_old_ai_contact(a2_old_ai *a, const a2_scene *scene, const a2_aiw *w, float dt)
{
    /* another car's push shows in the velocities */
    int hit = a->fresh && (fabsf(a->d.v_lat - a->left[0]) > 0.3f ||
                           fabsf(a->d.v_fwd - a->left[1]) > 0.3f ||
                           fabsf(a->d.yaw_rate - a->left[2]) > 0.05f);
    if (hit) {
        a->hits = a->hit_time < 0.0f ? 1 : a->hits + (a->hit_time > 0.1f);
        a->hit_time = 0.0f;
        a->back_time = 0.0f;
    }
    if (a->hit_time < 0.0f)
        return 0;
    a->hit_time += dt;
    a->d.yaw_rate = 0.0f;
    if (a->hits > 5) {
        /* wedged: back off at 3 m/s for a while */
        a->back_time += dt;
        a->d.v_lat = 0.0f;
        a->d.v_fwd = -3.0f;
        if (a->back_time > 5.0f)
            a2_old_ai_seat(a, scene, w);
    } else {
        float k = powf(0.95f, dt * 30.0f);
        a->d.v_lat *= k;
        a->d.v_fwd *= k;
        if (a->hit_time >= 0.5f) {
            a->d.v_lat = a->d.v_fwd = 0.0f;
            a2_old_ai_seat(a, scene, w);
        }
    }
    a2_drive_integrate(&a->d, dt);
    float y;
    int at = a2_scene_track_chunk(scene, a->chunk, a->d.x, a->d.z);
    if (a2_scene_chunk_height(scene, at, a->d.x, a->d.z, &y))
        a->d.y = y;
    keep(a);
    return 1;
}

void a2_old_ai_change(a2_old_ai *a, const a2_scene *scene, const a2_lane_info *L, int want)
{
    int lanes = a2_scene_lane_count_side(scene, a->chunk, a->side);
    if (lanes <= 0)
        return;
    if (lanes > 8)
        lanes = 8;
    want = want < 0 ? 0 : want >= lanes ? lanes - 1 : want;
    int cur = a->lane < lanes ? a->lane : lanes - 1;
    const a2_old_beh *b = a2_old_behaviour(a->beh, a->easy);
    int to = want < a->tlane ? a->tlane - 1 : want > a->tlane ? a->tlane + 1 : -1;
    int nw = to >= 0 ? a2_scene_lane_wp_side(scene, a->chunk, to, a->side) : -1;
    float here = L ? a2_ai_lane_speed(&L[cur], b->preferred, b->close, b->follow, a->chosen) : 0.0f;
    if (nw >= 0 && nw != a->w0) {
        if (L)
            a->chosen = 0.5f * (here + a2_ai_lane_speed(&L[want], b->preferred, b->close, b->follow,
                                                        a->chosen));
        a->w0 = nw;
        a->tlane = to;
    } else if (L) {
        a->chosen = here;
    }
}

int a2_old_ai_drive(a2_old_ai *a, const a2_scene *scene, const a2_aiw *w, float dt)
{
    const a2_old_beh *b = a2_old_behaviour(a->beh, a->easy);
    int w1 = next_wp(a, w, a->w0), far = a->w0;
    float p0[3], p1[3], pf[3];
    a->prev = a->chunk;
    a->d.v_lat = 0.0f;
    if (w1 == a->w0) {
        /* no road left: brake */
        a->d.v_fwd = fmaxf(0.0f, a->d.v_fwd - b->decel * dt);
        a->d.yaw_rate = 0.0f;
        a2_drive_integrate(&a->d, dt);
        keep(a);
        return 0;
    }
    for (int k = 0; k < b->ahead; k++)
        far = next_wp(a, w, far);
    if (!a2_aiw_wp(w, a->w0, p0, NULL, NULL) || !a2_aiw_wp(w, w1, p1, NULL, NULL) ||
        !a2_aiw_wp(w, far, pf, NULL, NULL))
        return 0;
    float h = a->d.heading * (6.2831853f / 4096.0f), fx = -sinf(h), fz = cosf(h);
    /* calc_speed (0x405010) */
    float dx = pf[0] - a->d.x, dz = pf[2] - a->d.z, l = sqrtf(dx * dx + dz * dz);
    float turn = l > 1e-3f ? fabsf(fx * dz - fz * dx) / l : 0.0f;
    float want = fminf(a->chosen - b->brake * turn * a->chosen / b->preferred, a->cap);
    float v = a->d.v_fwd;
    if (want > v)
        v = fminf(want, v + b->accel * dt);
    else if (want < v)
        v = fmaxf(fmaxf(want, 0.0f), v - b->decel * dt);
    a->d.v_fwd = v;
    /* the yaw rate toward the next waypoint */
    dx = p1[0] - a->d.x;
    dz = p1[2] - a->d.z;
    float dy = p1[1] - a->d.y;
    l = sqrtf(dx * dx + dy * dy + dz * dz);
    a->d.yaw_rate = l > 1e-3f && v >= 1.5f ? b->turn * (fx * dz - fz * dx) / l : 0.0f;
    float sx = p1[0] - p0[0], sy = p1[1] - p0[1], sz = p1[2] - p0[2];
    float seg = sqrtf(sx * sx + sy * sy + sz * sz);
    float near = b->reach * seg * (1.0f + (8.0f - fminf(8.0f, fabsf(128.0f - seg))) / 16.0f);
    if (l < near)
        a->w0 = w1;
    a2_drive_integrate(&a->d, dt);
    sync(a, scene, w);
    keep(a);
    return 1;
}

a2_ai_vehicle a2_old_vehicle(const a2_scene *scene, const a2_aiw *w, float x, float y, float z,
                             float speed, int *side)
{
    a2_ai_vehicle v = {x, y, z, speed, a2_scene_nearest_chunk(scene, x, z), 0, 0.0f, 0};
    float far[2] = {1e30f, 1e30f}, p0[3], p1[3];
    int l0 = a2_scene_nearest_lane_side(scene, v.chunk, 0, x, z, &far[0]);
    int l1 = a2_scene_nearest_lane_side(scene, v.chunk, 1, x, z, &far[1]);
    int sd = l1 >= 0 && (l0 < 0 || far[1] <= far[0]);
    v.lane = sd ? l1 : l0 < 0 ? 0 : l0;
    v.oncoming = !sd;
    if (side)
        *side = sd;
    int wp = a2_scene_lane_wp_side(scene, v.chunk, v.lane, sd);
    int nx = wp >= 0 ? a2_aiw_link(w, wp, A2_AIW_STRAIGHT) : -1;
    if (nx >= 0 && a2_aiw_wp(w, wp, p0, NULL, NULL) && a2_aiw_wp(w, nx, p1, NULL, NULL)) {
        float sx = p1[0] - p0[0], sz = p1[2] - p0[2], l2 = sx * sx + sz * sz;
        if (l2 > 1e-3f)
            v.t = fmaxf(0.0f, fminf(1.0f, ((x - p0[0]) * sx + (z - p0[2]) * sz) / l2));
    }
    return v;
}
