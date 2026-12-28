// bbox.cpp: what a vehicle hits: the candidates near it, how far it can move, and the boxes seen from
// above. The file is named by its __FILE__; the names are ours.
// COMPILED WITH: /Ox /Ob2 /Gy
// crosses, may_touch, rotated_corners, side_normal and against_velocity depend on how many names stand
// before them, so on these headers.
#include <windows.h>
#include <ddraw.h>
#include <dsound.h>
#include <math.h>
#include <time.h>
#include "rail.h"
#include "bbox.h"
#include "d3dev.h"

#pragma auto_inline(off)

// The collision record; its first number says whether there is a contact.
// GLOBAL: SPEL 0x4e6760
extern Contact contact_record;
// FUNCTION: SPEL 0x44ae10
void rotate_point(D3DVECTOR *to, const D3DVECTOR *from, int angle);
// FUNCTION: SPEL 0x44ae80
void copy_corners(D3DVECTOR *to, const D3DVECTOR *from);
// FUNCTION: SPEL 0x44aff0
void rotate_corners(D3DVECTOR *corners, int angle);
// FUNCTION: SPEL 0x44b2b0
int clip_parameter(float p, float q, float *from, float *to);
// FUNCTION: SPEL 0x44b390
int side_in_box(D3DVECTOR p, D3DVECTOR low, D3DVECTOR high);
// GLOBAL: SPEL 0x49b010
extern int angle_steps;

struct PhysicsEntry {
    int used;
    int object;
};

// GLOBAL: SPEL 0x4e4988
extern PhysicsEntry physics_list[500];
// GLOBAL: SPEL 0x4e6678
extern Hit hit_record;
// GLOBAL: SPEL 0x4ea2f0
extern int candidate_count;

// SYNTHETIC: SPEL 0x448440
// ??0D3DVECTOR@@QAE@XZ
// SYNTHETIC: SPEL 0x4499f0
// $E14
// SYNTHETIC: SPEL 0x449a00
// $E13
// GLOBAL: SPEL 0x4e6790
Candidate candidates[200];

inline int object_mesh(int object)
{
    return frame3d_ptr[anims3d_ptr[d3d_objects[vehicles[object].d3d].anim].frames[d3d_objects[vehicles[object].d3d].f08]].mesh;
}

// The speed of a point of something that turns.
inline D3DVECTOR turning_speed(D3DVECTOR r, float w)
{
    return D3DVECTOR(-r.z, 0.0f, r.x) * w;
}

// GLOBAL: SPEL 0x47fc6c
extern const float pi;
// GLOBAL: SPEL 0x47fc70
extern const float two_pi;
// FUNCTION: SPEL 0x4499c0
void fn_4499c0(const Candidate *a, const Candidate *b, const Hit *hit);
// FUNCTION: SPEL 0x4499d0
void clear_contact();
// FUNCTION: SPEL 0x4499e0
int get_contact();
// FUNCTION: SPEL 0x44a0e0
void clear_candidates();
// FUNCTION: SPEL 0x44a010
void collect_candidates(int object);
// FUNCTION: SPEL 0x449de0
void get_box(int object, Candidate *c);
// FUNCTION: SPEL 0x44a520
float sweep(const Candidate *a, const Candidate *b, const D3DVECTOR *move);
// FUNCTION: SPEL 0x44acf0
int corner_inside(const Candidate *a, const Candidate *b);
// FUNCTION: SPEL 0x449840
void set_contact(const Candidate *a, const Candidate *b, const Hit *hit);
// GLOBAL: SPEL 0x4ea2f4
extern int g_4ea2f4;
// FUNCTION: SPEL 0x44b360
int smallest_of_4(const float *v);
// GLOBAL: SPEL 0x4eabdc
extern IDirectDrawSurface *front_buffer;
// GLOBAL: SPEL 0x49e72c
extern int display_width;
// GLOBAL: SPEL 0x49e730
extern int display_height;
// FUNCTION: SPEL 0x44aa70
int crosses(float distance, int turn, int corner, int turned, float radius, int side);
// FUNCTION: SPEL 0x44ab40
int may_touch(const D3DVECTOR *a, const D3DVECTOR *b, const D3DVECTOR *move);
// FUNCTION: SPEL 0x44aef0
void rotated_corners(D3DVECTOR *to, const Candidate *c);
// FUNCTION: SPEL 0x44b070
void move_corners(D3DVECTOR *corners, const D3DVECTOR *by);
// FUNCTION: SPEL 0x44b6f0
float clip_corners(const D3DVECTOR *b, const D3DVECTOR *a, D3DVECTOR move, int *corner, int *side);

// FUNCTION: SPEL 0x4499c0
void fn_4499c0(const Candidate *a, const Candidate *b, const Hit *hit)
{
}

// FUNCTION: SPEL 0x4499d0
void clear_contact()
{
    contact_record.hit = 0;
}

// FUNCTION: SPEL 0x4499e0
int get_contact()
{
    return contact_record.hit;
}

// FUNCTION: SPEL 0x449a30
void add_vehicle_candidate(int object)
{
    int mesh = object_mesh(object);
    if (vehicles[object].on) {
        if (candidate_count >= 200)
            fatal_error("%s[%d] : Max nb of bboxs reached!\n", "bbox.cpp", 34);
        candidates[candidate_count].corners[0] = d3d_meshes[mesh].box[0];
        candidates[candidate_count].corners[1] = d3d_meshes[mesh].box[1];
        candidates[candidate_count].corners[2] = d3d_meshes[mesh].box[5];
        candidates[candidate_count].corners[3] = d3d_meshes[mesh].box[4];
        candidates[candidate_count].pos = d3d_objects[vehicles[object].d3d].pos;
        if (d3d_objects[vehicles[object].d3d].yaw > 0.0f)
            candidates[candidate_count].heading = (int)ceil(d3d_objects[vehicles[object].d3d].yaw);
        else
            candidates[candidate_count].heading = (int)floor(d3d_objects[vehicles[object].d3d].yaw);
        candidates[candidate_count].radius = d3d_meshes[mesh].get_radius();
        candidates[candidate_count].object = object;
        candidates[candidate_count].moving = 1;
        candidate_count++;
    }
}

// FUNCTION: SPEL 0x449c10
void add_rail_candidate(int chunk, int i)
{
    int rail = chunks[chunk].numbers[i];
    float length = g_rails[rail].length;
    if (candidate_count >= 200)
        fatal_error("%s[%d] : Max nb of bboxs reached!\n", "bbox.cpp", 66);
    candidates[candidate_count].corners[0] = D3DVECTOR(-10.0f, 0.0f, -1.0f);
    candidates[candidate_count].corners[1] = D3DVECTOR(0.0f, 0.0f, -1.0f);
    candidates[candidate_count].corners[2] = D3DVECTOR(0.0f, 0.0f, length + 1.0f);
    candidates[candidate_count].corners[3] = D3DVECTOR(-10.0f, 0.0f, length + 1.0f);
    candidates[candidate_count].pos = g_rails[rail].pos;
    if (g_rails[rail].heading > 0.0f) {
        float heading = g_rails[rail].heading;
        candidates[candidate_count].heading = (int)ceil(heading);
    } else {
        float heading = g_rails[rail].heading;
        candidates[candidate_count].heading = (int)floor(heading);
    }
    candidates[candidate_count].radius = 0.0f;
    candidates[candidate_count].object = -1;
    candidates[candidate_count].moving = 0;
    candidate_count++;
}

// FUNCTION: SPEL 0x449de0
void get_box(int object, Candidate *c)
{
    int mesh = object_mesh(object);
    c->corners[0] = d3d_meshes[mesh].box[0];
    c->corners[1] = d3d_meshes[mesh].box[1];
    c->corners[2] = d3d_meshes[mesh].box[5];
    c->corners[3] = d3d_meshes[mesh].box[4];
    c->pos = d3d_objects[vehicles[object].d3d].pos;
    if (d3d_objects[vehicles[object].d3d].yaw > 0.0f)
        c->heading = (int)ceil(d3d_objects[vehicles[object].d3d].yaw);
    else
        c->heading = (int)floor(d3d_objects[vehicles[object].d3d].yaw);
    c->radius = d3d_meshes[mesh].get_radius();
    c->object = object;
    c->moving = 1;
}

// The square a vehicle can be in after dt seconds.
// FUNCTION: SPEL 0x449f50
void reach(int object, D3DVECTOR *box, float dt)
{
    D3DVECTOR pos = d3d_objects[vehicles[object].d3d].pos;
    float way = (vehicles[object].lateral * dt * 10.0f);
    float r = d3d_meshes[object_mesh(object)].get_radius() * 1.2f;
    box[0].x = (pos.x - r);
    box[0].y = 0.0f;
    box[0].z = pos.z - r;
    box[1].x = pos.x + (r + way);
    box[1].y = 0.0f;
    box[1].z = pos.z + (r + way);
}

// FUNCTION: SPEL 0x44a010
void collect_candidates(int object)
{
    int chunk = vehicles[object].chunk;
    int i;
    if (!vehicles[object].f38)
        for (i = -1; i < 2; i++) {
            int c = wrap_chunk(chunk + i);
            int n = chunks[c].fe0;
            for (int j = 0; j < n; j++)
                add_rail_candidate(c, j);
        }
    for (i = 0; i < 500; i++)
        if (physics_list[i].used && physics_list[i].object != object
            && chunk_distance(vehicles[object].chunk, vehicles[physics_list[i].object].chunk) < 10)
            add_vehicle_candidate(physics_list[i].object);
}

// FUNCTION: SPEL 0x44a0e0
void clear_candidates()
{
    candidate_count = 0;
}

// The part of its way in dt seconds that a vehicle can go before it hits something; and whether it is in
// something at the end of it.
// FUNCTION: SPEL 0x44a0f0
float move_until_hit(int object, int *in, float dt)
{
    float best = 1.0f;
    int inside = 0;
    int i;
    Candidate box;
    clear_contact();
    hit_record.hit = 0;
    if (vehicles[object].lateral == 0.0f && vehicles[object].speed == 0.0f && vehicles[object].yaw_rate == 0.0f) {
        *in = 1;
        return 0.0f;
    }
    if (!vehicles[object].on) {
        *in = 0;
        return 1.0f;
    }
    clear_candidates();
    collect_candidates(object);
    get_box(object, &box);
    for (i = 0; i < candidate_count; i++) {
        D3DVECTOR v;
        float t;
        rotate_point(&v, (D3DVECTOR *)&vehicles[object].lateral, box.heading - candidates[i].heading);
        D3DVECTOR way = v * dt * 10.0f;
        g_4ea2f4 = 0;
        hit_record.hit = 0;
        t = sweep(&candidates[i], &box, &way);
        if (t < best) {
            best = t;
            set_contact(&candidates[i], &box, &hit_record);
        }
        hit_record.hit = 0;
        D3DVECTOR back = -(*(D3DVECTOR *)&vehicles[object].lateral * dt * 10.0f);
        t = sweep(&box, &candidates[i], &back);
        if (t < best) {
            best = t;
            set_contact(&box, &candidates[i], &hit_record);
        }
    }
    D3DVECTOR move;
    rotate_point(&move, (D3DVECTOR *)&vehicles[object].lateral, box.heading);
    box.pos += move * (best * dt * 10.0f);
    if (vehicles[object].yaw_rate > 0.0f) {
        float rate = vehicles[object].yaw_rate;
        box.heading += (int)ceil(dt * angle_units * rate / two_pi);
    } else {
        float rate = vehicles[object].yaw_rate;
        box.heading += (int)floor(dt * angle_units * rate / two_pi);
    }
    if (vehicles[object].yaw_rate != 0.0f) {
        for (i = 0; i < candidate_count; i++) {
            hit_record.hit = 0;
            if (corner_inside(&candidates[i], &box)) {
                if (!get_contact())
                    fn_4499c0(&candidates[i], &box, &hit_record);
                inside = 1;
            }
            hit_record.hit = 0;
            if (corner_inside(&box, &candidates[i])) {
                if (!get_contact())
                    fn_4499c0(&box, &candidates[i], &hit_record);
                inside = 1;
            }
        }
    } else
        inside = 0;
    *in = inside;
    return best;
}

// The part of its way that box b can go before a corner of it touches box a.
// FUNCTION: SPEL 0x44a520
float sweep(const Candidate *a, const Candidate *b, const D3DVECTOR *move)
{
    D3DVECTOR ca[4], cb[4];
    int corner, side;
    copy_corners(ca, a->corners);
    rotated_corners(cb, b);
    D3DVECTOR d;
    d = b->pos - a->pos;
    move_corners(cb, &d);
    rotate_corners(cb, -a->heading);
    if (!may_touch(ca, cb, move))
        return 1.0f;
    float t = clip_corners(cb, ca, *move, &corner, &side);
    if (corner != -1) {
        hit_record.hit = 1;
        hit_record.point = b->corners[corner];
        hit_record.side = side;
    }
    if (t > 1.0f || t < 0.0f)
        fatal_error("%s[%d] : Clip cannot be [%f]\n", "bbox.cpp", 359, t);
    return t;
}

// Does box b, turned by an angle, run a corner into a side of box a? The turned corners are not used.
// FUNCTION: SPEL 0x44a6a0
int turns_into(const Candidate *a, const Candidate *b, float turned)
{
    D3DVECTOR own[4], turned_box[4], corners[4];
    D3DVECTOR move, rotated;
    int angles[4];
    int hit = 0;
    copy_corners(own, b->corners);
    for (int i = 0; i < 4; i++)
        angles[i] = (int)((atan2(own[i].z, own[i].x) - pi * 0.5f) * angle_units / two_pi) & angle_mask;
    copy_corners(corners, a->corners);
    rotated_corners(turned_box, b);
    move = b->pos - a->pos;
    move_corners(turned_box, &move);
    rotate_corners(turned_box, -a->heading);
    int turn = b->heading - a->heading;
    rotate_point(&rotated, &move, -a->heading);
    double z = rotated.z;
    float front = z - corners[0].z;
    float right = rotated.x - corners[1].x;
    double z2 = rotated.z;
    float back = z2 - corners[2].z;
    float left = rotated.x - corners[0].x;
    float reach = b->radius * 1.2f;
    float reach2;
    reach2 = reach * reach;
    if ((front > 0.0f && back < 0.0f) || front * front < reach2 || back * back < reach2) {
        if (crosses(left, angles[3], turn, (int)turned, b->radius * 1.2f, angle_steps / 4) == 1)
            hit = 1;
        if (crosses(left, angles[0], turn, (int)turned, b->radius * 1.2f, angle_steps / 4) == 1)
            hit = 1;
        if (crosses(right, angles[3], turn, (int)turned, b->radius * 1.2f, angle_steps / 4) == 1)
            hit = 1;
        if (crosses(right, angles[0], turn, (int)turned, b->radius * 1.2f, angle_steps / 4) == 1)
            hit = 1;
    }
    if ((left > 0.0f && right < 0.0f) || left * left < reach2 || right * right < reach2) {
        if (crosses(front, angles[3], turn, (int)turned, b->radius * 1.2f, angle_steps / 2) == 1)
            hit = 1;
        if (crosses(front, angles[0], turn, (int)turned, b->radius * 1.2f, angle_steps / 2) == 1)
            hit = 1;
        if (crosses(back, angles[3], turn, (int)turned, b->radius * 1.2f, angle_steps / 2) == 1)
            hit = 1;
        if (crosses(back, angles[0], turn, (int)turned, b->radius * 1.2f, angle_steps / 2) == 1)
            hit = 1;
    }
    return hit;
}

// Does a corner of a turned box cross a line at a distance?
// FUNCTION: SPEL 0x44aa70
int crosses(float distance, int turn, int corner, int turned, float radius, int side)
{
    if (distance <= radius) {
        int angle = (side - turn - corner - turned) & angle_mask;
        float s = sine(angle);
        float c = cosine(angle);
        if (c == 0.0f)
            return 0;
        float h = s / c * distance;
        if (h == 0.0f)
            return 0;
        angle -= (int)(((radius * radius) - distance * distance) / (h * h) * angle);
        return angle < 0;
    }
    return 0;
}

// Can box b touch box a on its way?
// FUNCTION: SPEL 0x44ab40
int may_touch(const D3DVECTOR *a, const D3DVECTOR *b, const D3DVECTOR *move)
{
    D3DVECTOR low, high;
    low.x = 9999.9f;
    low.z = 9999.9f;
    high.x = -9999.9f;
    high.z = -9999.9f;
    for (int i = 0; i < 4; i++) {
        D3DVECTOR p = b[i];
        D3DVECTOR q = *move + p;
        if (p.x < low.x)
            low.x = p.x;
        if (p.x > high.x)
            high.x = p.x;
        if (p.z < low.z)
            low.z = p.z;
        if (p.z > high.z)
            high.z = p.z;
        if (q.x < low.x)
            low.x = q.x;
        if (q.x > high.x)
            high.x = q.x;
        if (q.z < low.z)
            low.z = q.z;
        if (q.z > high.z)
            high.z = q.z;
    }
    high.z += 1.0f;
    low.x -= 1.0f;
    high[0] += 1.0f;
    low.z -= 1.0f;
    if (high.x < a[0].x)
        return 0;
    if (low.x > a[1].x)
        return 0;
    if (high.z < a[0].z)
        return 0;
    if (low.z > a[2].z)
        return 0;
    return 1;
}

// Is a corner of box b inside box a?
// FUNCTION: SPEL 0x44acf0
int corner_inside(const Candidate *a, const Candidate *b)
{
    D3DVECTOR ca[4], cb[4];
    copy_corners(ca, a->corners);
    rotated_corners(cb, b);
    D3DVECTOR d;
    d = b->pos - a->pos;
    move_corners(cb, &d);
    rotate_corners(cb, -a->heading);
    for (int i = 0; i < 4; i++)
        if (cb[i].x > ca[0].x && cb[i].x < ca[1].x && cb[i].z > ca[0].z && cb[i].z < ca[2].z) {
            hit_record.hit = 1;
            hit_record.side = 0;
            hit_record.point = cb[i];
            return 1;
        }
    return 0;
}

// FUNCTION: SPEL 0x44ae10
void rotate_point(D3DVECTOR *to, const D3DVECTOR *from, int angle)
{
    to->x = cosine(angle) * from->x - sine(angle) * from->z;
    to->y = 0.0f;
    float x = sine(angle) * from->x;
    float sum = x + cosine(angle) * from->z;
    to->z = sum;
}

// FUNCTION: SPEL 0x44ae80
void copy_corners(D3DVECTOR *to, const D3DVECTOR *from)
{
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
    to[3] = from[3];
}

// FUNCTION: SPEL 0x44aef0
void rotated_corners(D3DVECTOR *to, const Candidate *c)
{
    float s = sine(c->heading);
    float co = cosine(c->heading);
    to[0].x = c->corners[0].x * co - c->corners[0].z * s;
    to[0].z = c->corners[0].x * s + c->corners[0].z * co;
    to[1].x = c->corners[1].x * co - c->corners[1].z * s;
    to[1].z = c->corners[1].x * s + c->corners[1].z * co;
    to[2].x = c->corners[2].x * co - c->corners[2].z * s;
    to[2].z = c->corners[2].x * s + c->corners[2].z * co;
    to[3].x = c->corners[3].x * co - c->corners[3].z * s;
    to[3].z = c->corners[3].x * s + c->corners[3].z * co;
}

// FUNCTION: SPEL 0x44aff0
void rotate_corners(D3DVECTOR *corners, int angle)
{
    D3DVECTOR t[4];
    for (int i = 0; i < 4; i++) {
        t[i].x = cosine(angle) * corners[i].x - sine(angle) * corners[i].z;
        t[i].z = cosine(angle) * corners[i].z + sine(angle) * corners[i].x;
        corners[i] = t[i];
    }
}

// FUNCTION: SPEL 0x44b070
void move_corners(D3DVECTOR *corners, const D3DVECTOR *by)
{
    for (int i = 0; i < 4; i++) {
        corners[i] += *by;
    }
}

// FUNCTION: SPEL 0x44b0b0
void fn_44b0b0()
{
}

// Draws a side of a box on the screen, seen from above, when all of it is on it.
// FUNCTION: SPEL 0x44b0c0
void clip_edge(D3DVECTOR *a, D3DVECTOR *b, int red, int green, int blue)
{
    D3DVECTOR p, q;
    p.x = a->x - -320.0f;
    p.z = 240.0f - a->z;
    q.x = b->x - -320.0f;
    q.z = 240.0f - b->z;
    if (p.x < display_width && q.x < display_width && p.z < display_height && q.z < display_height
        && p.x >= 0.0f && q.x >= 0.0f && p.z >= 0.0f && q.z >= 0.0f) {
        HPEN pen = CreatePen(0, 0, RGB(red, green, blue));
        HDC dc;
        if (front_buffer->GetDC(&dc) == 0) {
            SelectObject(dc, pen);
            MoveToEx(dc, (int)p.x, (int)p.z, 0);
            LineTo(dc, (int)q.x, (int)q.z);
            front_buffer->ReleaseDC(dc);
        }
        DeleteObject(pen);
    }
}

// FUNCTION: SPEL 0x44b260
void clip_edges(D3DVECTOR *corners, int red, int green, int blue)
{
    for (int i = 0; i < 4; i++) {
        int next = i + 1;
        if (next >= 4)
            next = 0;
        clip_edge(&corners[i], &corners[next], red, green, blue);
    }
}

// FUNCTION: SPEL 0x44b2b0
int clip_parameter(float p, float q, float *from, float *to)
{
    int visible = 1;
    if (p > 0.0f) {
        float r = q / p;
        if (r > *to)
            visible = 0;
        else if (r > *from)
            *from = r;
    } else if (p < 0.0f) {
        float r = q / p;
        if (r < *from)
            visible = 0;
        else if (r < *to)
            *to = r;
    } else if (q > 0.0f)
        visible = 0;
    return visible;
}

// FUNCTION: SPEL 0x44b360
int smallest_of_4(const float *v)
{
    int found = -1;
    float least = 1e10f;
    for (int i = 0; i < 4; i++)
        if (least > v[i]) {
            least = v[i];
            found = i;
        }
    return found;
}

// FUNCTION: SPEL 0x44b390
int side_in_box(D3DVECTOR p, D3DVECTOR low, D3DVECTOR high)
{
    float d[4];
    d[3] = p.x - low.x;
    d[1] = high.x - p.x;
    d[0] = p.z - low.z;
    d[2] = high.z - p.z;
    if (d[3] > 0.0f && d[1] > 0.0f && d[0] > 0.0f && d[2] > 0.0f)
        return smallest_of_4(d);
    return -1;
}

// FUNCTION: SPEL 0x44b430
int point_in_box(D3DVECTOR p, D3DVECTOR low, D3DVECTOR high)
{
    if (p.x > low.x && p.x < high.x && p.z > low.z && p.z < high.z)
        return 1;
    return 0;
}

// The part of the way from p to q before it reaches a box, 1 when it does not.
// FUNCTION: SPEL 0x44b480
float clip_way(D3DVECTOR p, D3DVECTOR q, D3DVECTOR low, D3DVECTOR high, int *side)
{
    float dx = q.x - p.x;
    float dz = q.z - p.z;
    if (dx != 0.0f || dz != 0.0f) {
        int inside = side_in_box(p, low, high);
        if (inside != -1) {
            if (side_in_box(q, low, high) != -1) {
                *side = inside;
                return 0.0f;
            }
            return 1.0f;
        }
        float from = 0.0f, to = 1.0f, last = 0.0f;
        if (clip_parameter(dx, low.x - p.x, &from, &to)) {
            if (from != last) {
                last = from;
                *side = 3;
            }
            if (clip_parameter(-dx, p.x - high.x, &from, &to)) {
                if (from != last) {
                    last = from;
                    *side = 1;
                }
                if (clip_parameter(dz, low.z - p.z, &from, &to)) {
                    if (from != last) {
                        last = from;
                        *side = 0;
                    }
                    if (clip_parameter(-dz, p.z - high.z, &from, &to)) {
                        if (from != last)
                            *side = 2;
                        if (from > 0.0f)
                            return from;
                    }
                }
            }
        }
    }
    return 1.0f;
}

// FUNCTION: SPEL 0x44b6f0
float clip_corners(const D3DVECTOR *b, const D3DVECTOR *a, D3DVECTOR move, int *corner, int *side)
{
    float best = 1e8f;
    int found = -1;
    int s;
    D3DVECTOR low, high;
    low.x = a[0].x;
    low.z = a[0].z;
    high.x = a[1].x;
    high.z = a[2].z;
    for (int i = 0; i < 4; i++) {
        int edge;
        float t = clip_way(b[i], b[i] + move, low, high, &edge);
        if (t < best) {
            best = t;
            found = i;
            s = edge;
        }
    }
    if (best < 1.0f) {
        trace("clip min = %f col_point = %d col_edge = %d\n", best, found, s);
        *corner = found;
        *side = s;
        return best;
    }
    trace("NO CLIP\n");
    *corner = -1;
    *side = 0;
    return best;
}

// The normal of a side of a box, turned by an angle.
// FUNCTION: SPEL 0x44b860
void side_normal(D3DVECTOR *to, int side, const Candidate *c, int angle)
{
    int next = side + 1;
    if (next >= 4)
        next = 0;
    D3DVECTOR d;
    d = c->corners[next] - c->corners[side];
    float length = (float)sqrt(d.x * d.x + d.z * d.z);
    if (length == 0.0f)
        fatal_error("%s[%d] : Division by zero\n", "bbox.cpp", 971);
    d.x /= length;
    d.z /= length;
    D3DVECTOR turned;
    turned.x = cosine(angle) * d.x - sine(angle) * d.z;
    to->x = (sine(angle) * d.x + cosine(angle) * d.z);
    to->y = 0.0f;
    to->z = -turned.x;
}

// The direction against which a point of a vehicle moves.
// FUNCTION: SPEL 0x44b980
void against_velocity(D3DVECTOR *to, int object, const D3DVECTOR *point)
{
    D3DVECTOR r = *point * 0.1f;
    D3DVECTOR v = *(D3DVECTOR *)&vehicles[object].lateral + turning_speed(r, (vehicles[object].yaw_rate));
    *to = -v;
    float length = (float)sqrt(to->x * to->x + to->z * to->z);
    if (length != 0.0f) {
        to->x /= length;
        to->y = 0.0f;
        to->z /= length;
    } else {
        to->x = 0.0f;
        to->y = 0.0f;
        to->z = 0.0f;
    }
}
