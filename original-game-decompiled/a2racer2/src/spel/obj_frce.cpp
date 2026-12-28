// obj_frce.cpp: the force on a vehicle. In the game this is part of obj_main.cpp, between the functions of our
// obj_main2.cpp (0x4404a0 and 0x440850); there any function more changes Vehicle::integrate, so it has a file of
// its own here. The names are ours.
// COMPILED WITH: /Ox /Ob2 /Gy
#include <assert.h>
#include <stdio.h>
#include "lib3d.h"

// The part of a vehicle that a force acts on.
class c_obj_body {
public:
    void add_force(D3DVECTOR force, D3DVECTOR at);
    char pad00[0x84];
    D3DVECTOR total;         // +0x84
    float torque;            // +0x90
};

// Adds a force that acts at a place, seen from the middle of the vehicle.
// FUNCTION: SPEL 0x4407e0
void c_obj_body::add_force(D3DVECTOR force, D3DVECTOR at)
{
    total += force;
    float t = force.x * (-at.z);
    float u = force.z * at.x;
    torque += t + u;
}
