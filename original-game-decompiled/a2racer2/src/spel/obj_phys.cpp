// obj_phys.cpp: what happens when a vehicle hits another one or a barrier. The game's messages name the file
// (lines 239 and 255); the functions' names are ours.
// COMPILED WITH: /Ox /Ob2 /Gy
#include <malloc.h>
#include "bbox.h"

#pragma auto_inline(off)

// GLOBAL: SPEL 0x49b018
extern int angle_mask;
// GLOBAL: SPEL 0x4ea418
extern float *sin_table;
// GLOBAL: SPEL 0x4ea4b4
extern float *cos_table;
// A vector whose constructor does nothing; the name is ours.
D3DVECTOR rail_origin;
// SYNTHETIC: SPEL 0x448e10
// $E10
// SYNTHETIC: SPEL 0x448e20
// $E9

// FUNCTION: SPEL 0x448e30
D3DVECTOR rotate_around_y(D3DVECTOR v, int angle)
{
    float s = sin_table[angle & angle_mask];
    float c = cos_table[angle & angle_mask];
    float x = v.x * c - v.z * s;
    v.z = s * v.x + c * v.z;
    v.x = x;
    return v;
}

// GLOBAL: SPEL 0x4e6760
extern Contact contact_record;
// GLOBAL: SPEL 0x4e6788
extern float impact;

inline D3DVECTOR &operator-=(D3DVECTOR &v1, const D3DVECTOR &v2)
{
    v1.x -= v2.x;
    v1.y -= v2.y;
    v1.z -= v2.z;
    return v1;
}
// A vehicle's velocity in its own frame, and its heading.
#define velocity_of(object) (*(D3DVECTOR *)&vehicles[object].lateral)
#define body_of(object) d3d_objects[vehicles[object].d3d]
// The brackets matter: without them the compiler puts the calculations in another order.
#define inverse_mass_of(object) (vehicles[object].inverse_mass)
#define inverse_inertia_of(object) (vehicles[object].inverse_inertia)
#define restitution_of(object) (vehicles[object].restitution)
#define yaw_rate_of(object) (vehicles[object].yaw_rate)

inline D3DVECTOR &operator*=(D3DVECTOR &v, float s)
{
    v.x *= s;
    v.y *= s;
    v.z *= s;
    return v;
}

// Throws two vehicles apart: an impulse along the normal, at the point where they hit.
// Not matching yet.
// FUNCTION: SPEL 0x448eb0
void handle_car_contact(Contact *c)
{
    int a = c->a;
    int b = c->b;
    int heading_a = (int)body_of(a).yaw;
    int heading_b = (int)body_of(b).yaw;
    c->point *= 0.1f;
    D3DVECTOR n, ra, va, vb, rb, ua;
    n = rotate_around_y(c->normal, heading_a);
    ra = rotate_around_y(c->point, heading_a);
    va = rotate_around_y(velocity_of(a), heading_a);
    vb = rotate_around_y(velocity_of(b), heading_b);
    rb = ra + (body_of(a).pos - body_of(b).pos) * 0.1f;
    D3DVECTOR across_a, across_b;
    across_a.x = -ra.z;
    across_a.y = 0.0f;
    across_a.z = ra.x;
    across_b.x = -rb.z;
    across_b.y = 0.0f;
    across_b.z = rb.x;
    ua = va + across_a * yaw_rate_of(a);
    vb = vb + across_b * yaw_rate_of(b);
    float arm_a = n.x * across_a.x + n.z * across_a.z + n.y * across_a.y;
    float arm_b = n.x * across_b.x + n.z * across_b.z + n.y * across_b.y;
    va = vb - ua;
    float into = DotProduct(va, n);
    float bounce = (((restitution_of(b)) + restitution_of(a)) * 0.5f);
    float mass = inverse_mass_of(a) + inverse_mass_of(b);
    float j = -((bounce - -1.0) * into);
    if (mass != 0.0f)
        j /= mass;
    impact = j;
    float by_a = inverse_mass_of(a) * j; D3DVECTOR push_a, push_b;
    push_a = n * by_a;
    float by_b = inverse_mass_of(b) * j;
    push_b = n * by_b;
    float spin_a = inverse_inertia_of(a) * j * arm_a * 0.34f;
    float spin_b = inverse_inertia_of(b) * j * arm_b * 0.34f;
    if (spin_a > 6.0f)
        spin_a = 6.0f;
    if (spin_a < -6.0f)
        spin_a = -6.0f;
    if (spin_b > 6.0f)
        spin_b = 6.0f;
    if (spin_b < -6.0f)
        spin_b = -6.0f;
    push_a = rotate_around_y(push_a, -heading_a);
    push_b = rotate_around_y(push_b, -heading_b);
    velocity_of(a) += push_a;
    velocity_of(b) -= push_b;
    vehicles[a].yaw_rate += spin_a;
    vehicles[b].yaw_rate -= spin_b;
    vehicles[a].pitch_w = vehicles[a].pitch_w - inverse_mass_of(a) * c->normal.z * j * -16.0f;
    vehicles[a].roll_w -= inverse_mass_of(a) * j * c->normal.x * 16.0f;
    D3DVECTOR nb = rotate_around_y(n, -heading_b);
    vehicles[b].pitch_w -= inverse_mass_of(b) * nb.z * j * 16.0f;
    vehicles[b].roll_w -= inverse_mass_of(b) * nb.x * j * -16.0f;
    vehicles[a].f70 = (inverse_mass_of(b) * j * 1.5f);
    vehicles[b].f70 = (inverse_mass_of(b) * j * 1.5f);
}

// Throws a vehicle back from a barrier: an impulse along the normal, at the point where it hit.
// Not matching yet.
// FUNCTION: SPEL 0x449570
void handle_wall_contact(Contact *c)
{
    int object = c->a;
    D3DVECTOR n = c->normal;
    D3DVECTOR r = c->point * 0.1f;
    D3DVECTOR across(-r.z, 0.0f, r.x);
    D3DVECTOR v = *(D3DVECTOR *)&vehicles[object].lateral + across * yaw_rate_of(object);
    // The game adds one and the same 0 to both, which the compiler makes of across.y * n.y. What the first
    // one really said is not known.
    float into = v.x * n.x + v.z * n.z + across.y * n.y;
    float arm = (across.x * (n.x)) + (r.x * n.z) + n.y * across.y;
    float j = -((1.0 + restitution_of(object)) * into);
    if (inverse_mass_of(object) != 0.0f || inverse_inertia_of(object) != 0.0f) {
        if (inverse_mass_of(object) != 0.0f)
            j /= inverse_mass_of(object);
        impact = j;
        float spin = inverse_inertia_of(object) * j * arm * 0.34f;
        float push = inverse_mass_of(object) * j;
        n = n * push;
        if (spin > 6.0f)
            spin = 6.0f;
        if (spin < -6.0f)
            spin = -6.0f;
        *(D3DVECTOR *)&vehicles[object].lateral += n;
        vehicles[object].yaw_rate += spin;
        vehicles[object].pitch_w -= inverse_mass_of(object) * c->normal.z * j * -16.0f;
        vehicles[object].roll_w -= inverse_mass_of(object) * j * c->normal.x * 16.0f;
        vehicles[object].f70 = inverse_mass_of(object) * j * 1.5f;
    }
}
// FUNCTION: SPEL 0x4497f0
void handle_contact()
{
    if (contact_record.hit == 1) {
        if (contact_record.type == 0)
            handle_wall_contact(&contact_record);
        else if (contact_record.type == 1)
            handle_car_contact(&contact_record);
        else
            fatal_error("%s[%d] : Unknown collision type [%d]\n", "obj_phys.cpp", 239, contact_record.type);
    }
}

// FUNCTION: SPEL 0x44b860
void side_normal(D3DVECTOR *to, int side, const Candidate *c, int angle);

// Fills in the contact of two boxes from where they touch.
// FUNCTION: SPEL 0x449840
void set_contact(const Candidate *a, const Candidate *b, const Hit *hit)
{
    if (hit->hit != 1)
        return;
    contact_record.hit = 1;
    if (!a->moving) {
        if (!b->moving)
            fatal_error("%s[%d] : Two rails cannot collide\n", "obj_phys.cpp", 255);
        contact_record.type = 0;
        contact_record.a = b->object;
        contact_record.b = 0;
        contact_record.point = hit->point;
        side_normal(&contact_record.normal, hit->side, a, a->heading - b->heading);
    } else if (!b->moving) {
        contact_record.type = 0;
        contact_record.a = a->object;
        contact_record.b = 0;
        contact_record.point = hit->point;
        side_normal(&contact_record.normal, hit->side, a, 0);
        contact_record.normal = -contact_record.normal;
    } else {
        contact_record.type = 1;
        contact_record.a = b->object;
        contact_record.b = a->object;
        contact_record.point = hit->point;
        side_normal(&contact_record.normal, hit->side, a, a->heading - b->heading);
    }
}
