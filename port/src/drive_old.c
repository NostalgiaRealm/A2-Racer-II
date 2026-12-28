#include "drive_old.h"

#include <math.h>
#include <string.h>

/* the frame rate the original's per-frame steps are taken at */
#define OLD_RATE 30.0f

/* record fields (byte offset / 4) */
enum {
    F_MASS = 2, F_LENGTH, F_WIDTH, F_COG_FRONT, F_COG_REAR, F_COG_HEIGHT, F_CD, F_AREA, F_ROLL_ANGLE,
    F_GRAVITY = 12, F_AIR, F_ROLL_SPEED, F_FB, F_FC, F_FD, F_RB, F_RC, F_RD, F_ROLL, F_RADIUS,
    F_REDLINE, F_TORQUE, F_TORQUE_RPM, F_GEAR = 27, F_FINAL = 34, F_UP, F_DOWN, F_EFF, F_FRONT,
    F_GEAR_UPGRADED = 39, F_BOOST = 51, F_TRACTION, F_BRAKE, F_GRIP
};

#define LOCK 0.8f         /* 0x480780, 0x480794, 0x480798 */
#define SKID_SPEED 13.89f /* 0x48078c; its negative is the top speed backwards */
#define RPM_PER 9.55414f

static float sgn(float v) { return v >= 0.0f ? 1.0f : -1.0f; }

/* 0x41ba50: where the engine's pull in the highest gear equals the drag, m/s.
 * The original looks through eight fields for the last gear in use, so it always
 * ends on the final drive behind the six gears; the cars' real top speeds hang
 * on that (with the true top gear the first two cars would have none). */
static float top_speed(const float *f)
{
    float gear = 0.0f;
    for (int g = 0; g < 8; g++)
        if (f[F_GEAR + g] != -1.0f)
            gear = f[F_GEAR + g];
    float ratio = f[F_FINAL] * gear, r = f[F_RADIUS], t = f[F_TORQUE], n = f[F_TORQUE_RPM];
    float per = ratio * 2.6539278f / r; /* 9.55414 / 3.6 */
    float b = t / n * per * 2.0f * f[F_EFF] * ratio / r;
    float a = -(t / (n * n) * per * per * f[F_EFF] * ratio / r + 0.5f * f[F_CD] * f[F_AREA] * f[F_AIR]);
    float q = b * b - a * -1200.0f;
    if (q < 0.0f || a == 0.0f)
        return 0.0f;
    q = sqrtf(q);
    return fmaxf((q - b) / (2.0f * a), (-b - q) / (2.0f * a));
}

void a2_old_init(a2_drive_old *o, const float rec[56], int easy, int motor, int tyres, int turbo,
                 int abs, int gearbox)
{
    memset(o, 0, sizeof *o);
    memcpy(o->f, rec, sizeof o->f);
    o->f[F_BOOST] = 1.0f;
    if (motor) {
        o->f[F_TORQUE] *= 1.3f;
        o->f[F_TORQUE_RPM] *= 1.1f;
        o->f[F_REDLINE] *= 1.1f;
    }
    if (tyres) {
        o->f[F_FB] *= 1.2f;
        o->f[F_FD] *= 1.2f;
        o->f[F_RB] *= 1.2f;
        o->f[F_RD] *= 1.2f;
    }
    if (gearbox) /* gears, final drive and both shift points */
        memcpy(o->f + F_GEAR, o->f + F_GEAR_UPGRADED, 10 * sizeof(float));
    o->easy = easy;
    o->abs = abs;
    o->turbo_owned = turbo;
    o->turbo = turbo ? 100.0f : 0.0f;
    o->top = top_speed(o->f);
}

void a2_old_keys(a2_drive_old *o, unsigned keys, float dt)
{
    float n = dt * OLD_RATE;
    o->analog = 0;
    if (keys & A2_KEY_UP) {
        o->gas = fminf(o->gas + 5.0f * n, 20.0f);
    } else if (keys & A2_KEY_DOWN) {
        if (o->gas > 0.0f)
            o->gas = 0.0f;
        o->gas = fmaxf(o->gas - 10.0f * n, -20.0f);
    } else {
        o->gas = 0.0f;
    }
    /* releasing the key or taking the other one centres the wheel at once */
    if ((keys & A2_KEY_LEFT) && o->steer <= 0.0f)
        o->steer = fmaxf(o->steer - 2.0f * n, -30.0f);
    else if (!(keys & A2_KEY_LEFT) && (keys & A2_KEY_RIGHT) && o->steer >= 0.0f)
        o->steer = fminf(o->steer + 2.0f * n, 30.0f);
    else
        o->steer = 0.0f;
}

void a2_old_analog(a2_drive_old *o, float steer, float gas)
{
    o->analog = 1;
    o->steer = 30.0f * fmaxf(-1.0f, fminf(1.0f, steer));
    o->gas = 20.0f * fmaxf(-1.0f, fminf(1.0f, gas));
}

/* 0x41cca0: the gear and the engine speed */
static void gearbox(const float *f, a2_drive *d, float v, float throttle, int braking)
{
    float per = f[F_FINAL] * RPM_PER / f[F_RADIUS], trpm = f[F_TORQUE_RPM];
    float base = (f[F_DOWN] - 0.05f) * trpm;
    float v1 = base / fabsf(per * f[F_GEAR + 1]);
    float idle = (braking || throttle == 0.0f) ? 800.0f : fabsf(f[F_REDLINE] * throttle);
    int g = d->gear;
#define RPM(g_)                                                                                    \
    ((g_) == 0 ? idle : ((g_) == 1 && fabsf(v) <= v1) ? base                                       \
                                                      : fmaxf(800.0f, fabsf(v * per * f[F_GEAR + (g_)])))
    float rpm = RPM(g);
    if (rpm >= trpm * f[F_DOWN]) {
        if (rpm > trpm * f[F_UP] && g != 6 && f[F_GEAR + g + 1] != -1.0f)
            g++;
    } else if (g == 1) {
        if (throttle == 0.0f)
            g = 0;
    } else if (g > 1) {
        g--;
    }
    d->gear = g;
    d->rpm = RPM(g);
#undef RPM
}

typedef struct {
    float lat, lon;
} force;

static void step(a2_drive_old *o, a2_drive *d, float throttle, float steer, float dt)
{
    const float *f = o->f;
    const float n = dt * OLD_RATE;
    const float wb = f[F_COG_FRONT] + f[F_COG_REAR];
    const float weight = f[F_MASS] * f[F_GRAVITY];
    /* the load on each axle, downwards */
    const float load_f = weight * f[F_COG_REAR] / wb, load_r = weight * f[F_COG_FRONT] / wb;
    force front = {0, 0}, rear = {0, 0};
    float slip_r = 0.0f, side_r = 0.0f;
    float skid = 0.0f;
    const float v0 = d->v_fwd;

    if (fabsf(v0) > 0.05f || fabsf(d->yaw_rate) > 0.01f) {
        /* 0x41cfd0: the slip angles */
        float side_f = d->v_lat - 0.5f * wb * d->yaw_rate, slip_f = 0.0f;
        side_r = d->v_lat + 0.5f * wb * d->yaw_rate;
        if (v0 != 0.0f) {
            slip_f = steer - atanf(side_f / v0);
            slip_r = -atanf(side_r / v0);
        }
        if (v0 < 0.0f) {
            slip_f = -slip_f;
            slip_r = -slip_r;
        }
        if (v0 > 0.2f) {
            /* 0.3 rad and more is 10 */
            float a = fminf(fabsf(atan2f(d->v_lat, v0)), 0.3f);
            skid = a / 0.3f * 10.0f;
        }
        /* 0x41d140: the tyres */
        front.lat = load_f * f[F_FD] * f[F_GRIP] * sinf(f[F_FC] * atanf(f[F_FB] * slip_f));
        rear.lat = load_r * f[F_RD] * f[F_GRIP] * sinf(f[F_RC] * atanf(f[F_RB] * slip_r));
        if (o->easy && !d->handbrake)
            d->v_lat = 0.0f;
        if (fabsf(v0) >= 7.0f) {
            if ((front.lat * o->last_front < 0.0f && fabsf(front.lat - o->last_front) > 2000.0f) ||
                (rear.lat * o->last_rear < 0.0f && fabsf(rear.lat - o->last_rear) > 2000.0f)) {
                d->v_lat = 0.0f;
                skid = 0.0f;
            }
        } else {
            /* slowly the car just follows its wheels */
            front.lat = rear.lat = 0.0f;
            if (steer == 0.0f) {
                d->yaw_rate *= powf(0.5f, n);
            } else {
                if (fabsf(d->yaw_rate) >= fabsf(v0 / 7.0f) * 3.0f) {
                    float to = fabsf(d->yaw_rate) - 0.1f * n;
                    d->yaw_rate = to > 0.0f ? to * sgn(d->yaw_rate) : 0.0f;
                } else {
                    float s = v0 <= 0.0f && o->braking ? -steer : steer;
                    d->yaw_rate -= v0 / 7.0f * sgn(s) * 0.3f * n;
                }
                skid = 0.0f;
            }
            d->v_lat = 0.0f;
        }
        /* the mean with the frame before, at the original's rate */
        float keep = powf(0.5f, n);
        front.lat += (o->last_front - front.lat) * keep;
        rear.lat += (o->last_rear - rear.lat) * keep;
        o->last_front = front.lat;
        o->last_rear = rear.lat;
    } else if (!d->handbrake) {
        d->v_lat = 0.0f;
        d->yaw_rate = 0.0f;
    }

    /* 0x41c1c0, 0x41c260: the air and the rolling resistance */
    float air = -sgn(v0) * 0.5f * f[F_CD] * f[F_AREA] * f[F_AIR] * v0 * v0;
    float roll = 0.0f;
    if (fabsf(v0) >= 0.1f) {
        float c = f[F_ROLL_SPEED] * v0;
        roll = -sgn(v0) * (c * c + f[F_ROLL]);
    }

    /* 0x41c890: the engine or the brakes */
    float v = fabsf(v0) < 0.1f ? 0.0f : v0;
    o->braking = throttle != 0.0f && v / throttle < 0.0f;
    gearbox(f, d, v0, throttle, o->braking);
    if (o->braking) {
        float want = f[F_BRAKE] * fabsf(throttle), most = LOCK * f[F_BRAKE];
        if (want > most && !o->abs) {
            /* locked wheels: 4 at the full pedal */
            if (fabsf(v0) > SKID_SPEED)
                skid = 4.0f * fminf(1.0f, (want - most) / (f[F_BRAKE] - most));
            want = most;
        }
        front.lon = -sgn(v0) * load_f * want;
        rear.lon = -sgn(v0) * load_r * want;
    } else if (v > 0.0f || (v == 0.0f && throttle != 0.0f) || (v < 0.0f && v > -SKID_SPEED)) {
        float torque;
        if (d->gear != 0 && (throttle == 0.0f || fabsf(f[F_REDLINE] * throttle) < d->rpm ||
                             ((v0 > o->top || v0 < -SKID_SPEED) && !o->turbo_on)))
            torque = -0.5f * f[F_TORQUE];
        else
            torque = f[F_TORQUE] / f[F_TORQUE_RPM] * d->rpm * (2.0f - d->rpm / f[F_TORQUE_RPM]);
        float F = f[F_FINAL] * f[F_GEAR + d->gear] * f[F_EFF] * torque / f[F_RADIUS] *
                  (o->turbo_on ? 6.0f : f[F_BOOST]);
        if (v < 0.0f || (v == 0.0f && throttle < 0.0f))
            F = -F;
        front.lon = F * f[F_FRONT];
        rear.lon = F * (1.0f - f[F_FRONT]);
        float cap_f = f[F_TRACTION] * LOCK * load_f, cap_r = f[F_TRACTION] * LOCK * load_r;
        if (fabsf(front.lon) > cap_f) {
            skid = fminf(1.0f, fabsf(front.lon) / cap_f - 1.0f) * 6.0f;
            front.lon = cap_f * sgn(front.lon);
        }
        if (fabsf(rear.lon) > cap_r) {
            skid = fminf(1.0f, fabsf(rear.lon) / cap_r - 1.0f) * 6.0f;
            rear.lon = cap_r * sgn(rear.lon);
        }
    }
    /* 0x41d650: the handbrake locks the rear wheels */
    if (d->handbrake) {
        float hold = f[F_RD] * load_r * LOCK;
        rear.lon = fabsf(v0) < 0.1f ? 0.0f : -sgn(v0) * hold * fabsf(cosf(slip_r));
        rear.lat = -sgn(side_r) * hold * fabsf(sinf(slip_r));
        if (rear.lat * o->last_slide < 0.0f && fabsf(rear.lat - o->last_slide) > 1000.0f)
            d->v_lat = 0.0f;
        o->last_slide = rear.lat;
        skid = fabsf(v0) > SKID_SPEED ? 10.0f : fabsf(v0) / SKID_SPEED * 10.0f;
    }

    /* 0x41d400, 0x41d4c0, 0x45e520: both axles' forces turn and push the car */
    float dv = (front.lon + rear.lon + roll * (load_f + load_r) + air) / f[F_MASS] * dt;
    d->v_lat += (front.lat + rear.lat) / f[F_MASS] * dt;
    d->yaw_rate += 0.5f * wb * (rear.lat - front.lat) * dt * 12.0f /
                   (f[F_MASS] * (f[F_LENGTH] * f[F_LENGTH] + f[F_WIDTH] * f[F_WIDTH]));
    /* resistance and brakes stop the car; they do not push it back */
    int against = dv * v0 < 0.0f && (throttle == 0.0f || o->braking || d->handbrake);
    d->v_fwd = against && fabsf(dv) >= fabsf(v0) ? 0.0f : v0 + dv;
    /* 0x41d5a0: the body leans, for the eye only */
    float lean = fmaxf(-30.0f, fminf(30.0f, d->yaw_rate * d->v_fwd));
    d->roll = lean / 30.0f * f[F_ROLL_ANGLE] * 11.377778f;
    d->skid = (int)skid;
    d->braking = o->braking;
    d->stopped = fabsf(d->v_fwd) < 0.1f;
}

void a2_old_step(a2_drive_old *o, a2_drive *d, int turbo_key, a2_drive_height_fn height, void *ud,
                 float dt)
{
    while (d->heading < 0.0f)
        d->heading += 4096.0f;
    while (d->heading >= 4096.0f)
        d->heading -= 4096.0f;
    if (dt > 0.0f) {
        /* 0x417a10: one a frame while the key is held */
        o->turbo_on = turbo_key && o->turbo > 0.0f;
        if (o->turbo_on)
            o->turbo = fmaxf(0.0f, o->turbo - dt * OLD_RATE);
        /* 0x417de2: the lock is smaller the faster the car goes, 5..25 degrees
         * with the keys, 3..20 with a wheel or stick */
        float low = o->analog ? 3.0f : 5.0f, high = o->analog ? 20.0f : 25.0f;
        float ease = o->top > 0.0f ? expf(-3.0f / o->top * fabsf(d->v_fwd)) : 1.0f;
        float steer = o->steer / 30.0f * (low + (high - low) * ease) * (3.1415927f / 180.0f);
        float throttle = o->gas * 0.05f;
        d->throttle = throttle > 0.0f ? throttle * 100.0f : 0.0f;
        d->brake = throttle < 0.0f ? (int)(-throttle * 100.0f) : 0;
        d->steer = o->steer / 30.0f * 100.0f;
        int k = (int)ceilf(dt * 60.0f - 0.001f);
        for (int i = 0; i < k; i++)
            step(o, d, throttle, steer, dt / (float)k);
    }
    /* the car lies on the road, tilted along it */
    float y, a, b, h = d->heading * (6.2831853f / 4096.0f);
    if (height && height(ud, d->x, d->z, &y)) {
        d->y = y;
        d->v_y = 0.0f;
        float dx = -sinf(h) * 12.0f, dz = cosf(h) * 12.0f;
        if (height(ud, d->x + dx, d->z + dz, &a) && height(ud, d->x - dx, d->z - dz, &b))
            d->pitch = atan2f(b - a, 24.0f) * (4096.0f / 6.2831853f);
    }
}
