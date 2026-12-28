/* The driver of Autobahn Raser's computer cars (racers, police, breakdown
 * service): handle_basic_ai (0x405640) with the lane stepping of change_lane,
 * over the 16 behaviours of that game's table.  traffic.c has the same driver
 * with its own two behaviours. */
#ifndef A2_AI_OLD_H
#define A2_AI_OLD_H

#include "ai_lane.h"
#include "ai_world.h"
#include "drive.h"
#include "render.h"

typedef struct {
    int ahead;
    float reach, brake, turn, accel, preferred, decel, rear_gap, close, follow;
} a2_old_beh;

const a2_old_beh *a2_old_behaviour(int id, int easy);

typedef struct {
    a2_drive d;
    int beh, easy;
    int side;       /* 1 the player's carriageway */
    int chunk, prev;
    int w0;         /* the waypoint it is on */
    int lane, tlane;
    float t;        /* how far along w0 -> the next */
    float chosen;   /* +0x1c, set by the lane choice or the caller */
    float cap;      /* +0x18, the most it may drive */
    /* contacts (0x406430) */
    float hit_time;  /* since the last contact, -1 when driving */
    float push_time; /* how long it has kept pushing */
    float back_time; /* backing off, -1 when not */
    unsigned rng;
} a2_old_ai;

int a2_old_ai_place(a2_old_ai *a, const a2_scene *scene, const a2_aiw *w, int chunk, int lane,
                    int side, int beh, int easy);
/* Take a car that stands somewhere into the road's hands. */
void a2_old_ai_seat(a2_old_ai *a, const a2_scene *scene, const a2_aiw *w);
/* The lanes as the car sees them; returns how many there are. */
int a2_old_ai_lanes(const a2_old_ai *a, const a2_scene *scene, const a2_aiw *w,
                    const a2_ai_vehicle *v, int n,
                    a2_lane_info L[8]);
/* 1 while a contact keeps it from driving; it moves the car then. */
int a2_old_ai_contact(a2_old_ai *a, const a2_scene *scene, const a2_aiw *w, float dt);
/* Step toward lane `want` and set the chosen speed from the lanes (as
 * change_lane), or only step when L is NULL. */
void a2_old_ai_change(a2_old_ai *a, const a2_scene *scene, const a2_lane_info *L, int want);
/* Drive and move.  0 when the road has ended. */
int a2_old_ai_drive(a2_old_ai *a, const a2_scene *scene, const a2_aiw *w, float dt);

/* A vehicle at (x, y, z) as the lane scan wants it; `side` gets its carriageway. */
a2_ai_vehicle a2_old_vehicle(const a2_scene *scene, const a2_aiw *w, float x, float y, float z,
                             float speed, int *side);

#endif /* A2_AI_OLD_H */
