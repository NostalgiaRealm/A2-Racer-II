/* The driving model of Autobahn Raser (spel.dat v1.4): the "old" steering
 * model, a two-axle car with Pacejka tyres, gears and an engine torque curve
 * (0x41bc10 and what it calls).  It writes the same a2_drive fields as the new
 * model, so that collisions, cameras, sound and the HUD do not care which one
 * drives.
 *
 * The original does a few things once a frame.  They run here at 30 a second,
 * whatever the display does (see OLD_RATE). */
#ifndef A2_DRIVE_OLD_H
#define A2_DRIVE_OLD_H

#include "drive.h"

typedef struct {
    float f[56];     /* the car's record (0x47f878), with the upgrades in it */
    int easy;        /* Difficulty 0: no sliding without the handbrake */
    int abs;         /* 0x4a6048 */
    float top;       /* 0x4a47d0, m/s */
    float turbo;     /* the turbo tank, 0..100 (0x4a47a4) */
    int turbo_on;    /* 0x4a477c */
    int turbo_owned;
    float steer;     /* 0x4a4658 - 30: -30..30 */
    float gas;       /* 0x4a465c - 20: -20..20 */
    int analog;      /* steer and gas come from a stick or wheel */
    float last_front, last_rear, last_slide; /* 0x4a6044, 0x4a5f94, 0x4a600c */
    int braking;     /* 0x4a604c */
} a2_drive_old;

/* `rec` is the car's 56 fields; the upgrades are applied as 0x418d90 does. */
void a2_old_init(a2_drive_old *o, const float rec[56], int easy, int motor, int tyres, int turbo,
                 int abs, int gearbox);
/* 0x418120, the keyboard (A2_KEY_* bits), and an analogue control (-1..1). */
void a2_old_keys(a2_drive_old *o, unsigned keys, float dt);
void a2_old_analog(a2_drive_old *o, float steer, float gas);
/* One frame: forces, then the velocities.  The caller moves the car. */
void a2_old_step(a2_drive_old *o, a2_drive *d, int turbo_key, a2_drive_height_fn height, void *ud,
                 float dt);

#endif /* A2_DRIVE_OLD_H */
