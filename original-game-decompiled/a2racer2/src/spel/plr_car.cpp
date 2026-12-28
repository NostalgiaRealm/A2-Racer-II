// plr_car.cpp: the player's car: driving, lights, sounds, smoke and damage. The file is named by its
// __FILE__; the names are ours.
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include "spel.h"

// GLOBAL: SPEL 0x48b438
extern int player_ai;
// GLOBAL: SPEL 0x4d9e64
extern int player_on_ai;

struct Contact {
    int hit;                 // +0x00
    int type;                // +0x04 0 the world, 1 another object
    int a;                   // +0x08 the two objects
    int b;                   // +0x0c
    D3DVECTOR at;            // +0x10 the place on the car
    D3DVECTOR normal;        // +0x1c
};

// GLOBAL: SPEL 0x4e6760
extern Contact contact_record;
// FUNCTION: SPEL 0x427de0
int player_hit(int object);

#define PLR_CAR "C:\\work\\A2racII\\Game\\plr_car.cpp"

// FUNCTION: SPEL 0x427190
void damage_object(int object, Contact *c);
// FUNCTION: SPEL 0x448e30
D3DVECTOR rotate_around_y(D3DVECTOR v, int angle);
// FUNCTION: SPEL 0x420740
int get_config_489631();
// FUNCTION: SPEL 0x467800
void set_sample_frequency(int sample, int hz);
// FUNCTION: SPEL 0x467950
void set_sample_volume(int sample, int volume);
// GLOBAL: SPEL 0x4a63d8
extern float engine_volume;
// The two samples of the engine, -1 for none.
// GLOBAL: SPEL 0x4d9ce4
extern int engine_sample;
// GLOBAL: SPEL 0x4d9ce8
extern int engine_sample_2;
// How hard the last hit was.
// GLOBAL: SPEL 0x4e6788
extern float impact;
// GLOBAL: SPEL 0x4d9e20
extern unsigned long last_crash;
// GLOBAL: SPEL 0x48b468
extern int scrape_sample;
// GLOBAL: SPEL 0x48b470
extern int soft_crashes[2];
// GLOBAL: SPEL 0x48b478
extern int crashes[2];
// GLOBAL: SPEL 0x48b480
extern int hard_crashes[2];
// FUNCTION: SPEL 0x4286a0
int sndfx_play(int n);
// FUNCTION: SPEL 0x467050
int is_sample_playing(int sample);
// GLOBAL: SPEL 0x4d9e3c
extern int turbo_tank;
// The import of GetTickCount.
typedef int (__stdcall *time_function)();
// GLOBAL: SPEL 0x4fd408
extern time_function get_milliseconds;
// GLOBAL: SPEL 0x4d9e1c
extern int turbo_tick_time;
// GLOBAL: SPEL 0x4d9e18
extern int turbo_sounded;
// GLOBAL: SPEL 0x48b464
extern int turbo_sample;
// GLOBAL: SPEL 0x4d9cf0
extern float f_4d9cf0;
// GLOBAL: SPEL 0x4d9dfc
extern int skidding;
// FUNCTION: SPEL 0x4670f0
void stop_sample(int sample);

inline float tuning(int i) { return car_table[player_car].field[i]; }

// GLOBAL: SPEL 0x4d9af0
extern int f_4d9af0;
// The steering of a joystick by how far it is moved.
// GLOBAL: SPEL 0x4d9cf8
extern int steering_curve[31];
// GLOBAL: SPEL 0x4d9cd8
extern float steering;
// GLOBAL: SPEL 0x4d9cdc
extern float throttle;
// GLOBAL: SPEL 0x4d9e08
extern int brake;
// GLOBAL: SPEL 0x4d9df8
extern int gear_button;
// GLOBAL: SPEL 0x4a63cc
extern int f_4a63cc;

#undef ARRAY_FILE
#include "di_list.h"

// GLOBAL: SPEL 0x4e4810
extern DIInput di_input;
// FUNCTION: SPEL 0x4247f0
int handle_input_module(int width, int height, int *x_out, int *y_out);

struct CarLights {
    D3DVECTOR left, right;
};

// GLOBAL: SPEL 0x485c28
extern CarLights car_lights[7];
// GLOBAL: SPEL 0x48b458
extern int left_light;
// GLOBAL: SPEL 0x48b45c
extern int right_light;
// FUNCTION: SPEL 0x41b5a0
int new_object_light(int object, int anim, int frame, D3DVECTOR pos, D3DVECTOR angles, unsigned long colour);
// GLOBAL: SPEL 0x4d9e0c
extern int f_4d9e0c;
// The chunk of the last racer at the start, LIKELY.
// GLOBAL: SPEL 0x4d9a88
extern int grid_chunk;
// GLOBAL: SPEL 0x4d9e6c
extern int f_4d9e6c;
// GLOBAL: SPEL 0x4d8e88
extern int input_sensitivity;
// FUNCTION: SPEL 0x425e20
int player_tick(int object);
// FUNCTION: SPEL 0x4136c0
void add_wheels(int car, int object);
// FUNCTION: SPEL 0x441e70
void rceng_set_4e65d8(int object);
// FUNCTION: SPEL 0x428400
void apply_upgrades();
// FUNCTION: SPEL 0x40ce10
float calc_top_speed(int object);
// FUNCTION: SPEL 0x428700
int sndfx_loop(int n);
// GLOBAL: SPEL 0x4e47c8
extern T_ARRAY<DIEffect *> di_effects;
// GLOBAL: SPEL 0x4d8e80
extern int input_device;
// GLOBAL: SPEL 0x4d8e8c
extern int force_feedback;
// The effects of a hit, sideways and along the car; -1 for none.
// GLOBAL: SPEL 0x4d8e54
extern int hit_effect_x;
// GLOBAL: SPEL 0x4d8e50
extern int hit_effect_z;
// GLOBAL: SPEL 0x4d9e04
extern int f_4d9e04;
// FUNCTION: SPEL 0x428390
void add_damage(int n);
// FUNCTION: SPEL 0x4281f0
void spark_at_hit();

inline float sign(float n)
{
    return n < 0.0f ? -1.0f : 1.0f;
}

inline int hit_damage()
{
    int force = (int)impact;
    if (force < 18000)
        return 0;
    if (force > 35000)
        force = 35000;
    int percent = (int)(force * (1.0f / 350.0f));
    int most;
    if (difficulty == 1)
        most = 12;
    else
        most = 6;
    int damage = (int)(percent * (0.01f * most));
    if (damage < 0)
        damage = 0;
    if (damage > most)
        damage = most;
    return damage;
}

// The player's car hit something: a push in the joystick, a sound, damage and sparks.
// GLOBAL: SPEL 0x4d9cec
float input_speed;
// GLOBAL: SPEL 0x4d9df4
extern int throttle_held;
// FUNCTION: SPEL 0x4246c0
int read_input_keys();
// FUNCTION: SPEL 0x466910
int is_key_down(int key);

inline float size_of(float v) { return fabs(v); }

inline int joystick_button(int button)
{
    int joystick = di_input.joystick1;
    return di_input.get_joystick_button(joystick, button);
}

inline void joystick_axes(int *x, int *y, int *z)
{
    int joystick = di_input.joystick1;
    di_input.get_joystick(joystick, x, y, z);
}

// As Vehicle in spel.h.
class c_obj_main {
public:
    // FUNCTION: SPEL 0x43fb90
    void clear_forces();
    // How many levels the damages of its mesh have.
    // FUNCTION: SPEL 0x43fc20
    int damage_levels();
};

struct DamagedMesh {
    char pad00[16];
    D3DVECTOR corners[8];    // +0x10 of its box
    char pad70[0x4c];
};

// GLOBAL: SPEL 0x4ea898
extern T_ARRAY<DamagedMesh> d3d_meshes;
// GLOBAL: SPEL 0x4d9e74
extern float player_part_values[8];
// GLOBAL: SPEL 0x4d9e94
extern int player_parts[8];

// The sounds of a damaged engine.
struct DamageSound {
    int sample;              // +0x00 -1 when it is off
    int damage;              // +0x04 from this damage on
    int sound;               // +0x08
};

// GLOBAL: SPEL 0x48b440
extern DamageSound damage_sounds[2];
// GLOBAL: SPEL 0x4d9e70
extern int player_progress;
// GLOBAL: SPEL 0x4d9e34
extern int player_speed;
// GLOBAL: SPEL 0x4d9e44
extern int player_chunk;
// GLOBAL: SPEL 0x4d9e48
extern D3DVECTOR player_place;
// GLOBAL: SPEL 0x4a63cc
extern int against;
// GLOBAL: SPEL 0x4d9e10
extern int brake_lights;
// GLOBAL: SPEL 0x4d9aac
extern int f_4d9aac;
// GLOBAL: SPEL 0x4d9b0c
extern int object_lights_on;
// GLOBAL: SPEL 0x4a63dc
extern int skid;
// GLOBAL: SPEL 0x4d9e58
extern int f_4d9e58;
// GLOBAL: SPEL 0x4d9a9c
extern int race_running;
// GLOBAL: SPEL 0x4d9df0
extern float steer_power;
// GLOBAL: SPEL 0x4a5dc8
extern float steer_help;
// GLOBAL: SPEL 0x4a5d48
extern float steer_most;
// GLOBAL: SPEL 0x4d9e68
extern float player_top_speed;
// GLOBAL: SPEL 0x4d8e4c
extern int steer_effect_x;
// GLOBAL: SPEL 0x4d8e48
extern int steer_effect_z;
// GLOBAL: SPEL 0x4d8e58
extern int road_effect;
// GLOBAL: SPEL 0x49b018
extern int angle_mask;
// GLOBAL: SPEL 0x4ea4b4
extern float *cos_table;
// FUNCTION: SPEL 0x407660
int chunk_after(int a, int b);
// FUNCTION: SPEL 0x442700
int chunk_distance(int from, int to);
// FUNCTION: SPEL 0x427070
void update_engine_sound();
// FUNCTION: SPEL 0x41b560
void set_object_light(int index, int on);
// FUNCTION: SPEL 0x42b100
void set_brake_lights(int on);
// FUNCTION: SPEL 0x428090
void turbo_tick();
// FUNCTION: SPEL 0x4281b0
int get_damage();
// FUNCTION: SPEL 0x428760
void stop_if_playing(int sample);
// FUNCTION: SPEL 0x442590
void rceng_check_chunk_triggers(int object);
// FUNCTION: SPEL 0x413900
void move_wheels(int object);
// FUNCTION: SPEL 0x40ede0
float keep_above_road(int object);
// FUNCTION: SPEL 0x4265b0
void drive_by_keyboard(int object);
// FUNCTION: SPEL 0x4269c0
void drive_by_joypad(int object);
// FUNCTION: SPEL 0x426e00
void drive_by_input_module(int object);
// FUNCTION: SPEL 0x426f50
void drive_by_joystick(int object);
// FUNCTION: SPEL 0x41eac0
void turn_sky(float direction);
// FUNCTION: SPEL 0x40fc30
void drive_player(int object, float steering, float gas, float brake);
// FUNCTION: SPEL 0x40cfd0
void drive_player_2(int object, float steer, float gas);
// FUNCTION: SPEL 0x466420
void draw_font_text(int font, int x, int y, const char *text, ...);

inline float power(float a, float b) { return pow(a, b); }

inline void light_brakes(int on)
{
    if (f_4d9aac && object_lights_on) {
        set_object_light(left_light, on);
        set_object_light(right_light, on);
    } else
        set_brake_lights(on);
}

// FUNCTION: SPEL 0x4259a0
void update_skid_sound();
// FUNCTION: SPEL 0x41fff0
void add_clouds(D3DVECTOR pos, D3DVECTOR direction);
// GLOBAL: SPEL 0x4d9e14
extern int skid_smoke_time;
// GLOBAL: SPEL 0x4d9e2c
extern int player_car;
// GLOBAL: SPEL 0x4ea418
extern float *sin_table;

inline float sine(int angle) { return sin_table[angle & angle_mask]; }
inline float cosine(int angle) { angle &= angle_mask; return cos_table[angle]; }

inline D3DVECTOR turned(const D3DVECTOR &d, int angle)
{
    D3DVECTOR r;
    r.x = cosine(angle) * d.x - sine(angle) * d.z;
    r.y = d.y;
    r.z = sine(angle) * d.x + cosine(angle) * d.z;
    return r;
}

// FUNCTION: SPEL 0x427c70
int handle_player_contact();

// Built so that the functions are called, not taken in as /Ob2 would.
#pragma auto_inline(off)

// The lights at the back of the player's car.
// FUNCTION: SPEL 0x425500
void init_player_lights()
{
    unsigned long colours[7] = { 0xff960000, 0xff960000, 0xffff0000, 0xffff0000, 0xffff0000, 0xa4ff0000, 0xa4ff0000 };
    int angles[7] = { 0, 0, -500, 0, 0, 0, -180 };
    int anim = get_anim_name_index("OBJ_LIGHT01_ANIM");
    D3DVECTOR pos;
    pos = car_lights[player_car].left;
    left_light = new_object_light(player_object, anim, 0, D3DVECTOR(pos.x, pos.y, pos.z), D3DVECTOR(angles[player_car], 0.0f, 0.0f), colours[player_car]);
    pos = car_lights[player_car].right;
    right_light = new_object_light(player_object, anim, 0, D3DVECTOR(pos.x, pos.y, pos.z), D3DVECTOR(angles[player_car], 0.0f, 0.0f), colours[player_car]);
}

// FUNCTION: SPEL 0x4256a0
void init_player_car()
{
    if (f_4d9e0c) {
        player_car = 6;
        car_table[6].anim = 133;
    }
    if (!reversed)
        player_object = add_car(player_car, grid_chunk - player_position, 4, 1, 1, player_tick, (int (*)(int))handle_player_contact, 1);
    else
        player_object = add_car(player_car, grid_chunk - player_position, 4, 0, 1, player_tick, (int (*)(int))handle_player_contact, 1);
    if (f_4d9e0c)
        add_wheels(0, player_object);
    else
        add_wheels(player_car, player_object);
    trace("cur: %d, next: %d\n", vehicles[player_object].waypoint, waypoints[vehicles[player_object].waypoint].next);
    rceng_set_4e65d8(player_object);
    steering = 30.0f;
    throttle = 20.0f;
    f_4d9e6c = 0;
    apply_upgrades();
    FILE *f = fopen("CARS.DAT", "rb");
    if (f) {
        fread(car_tweaks, 124, 10, f);
        fread(suspension_tweaks, 24, 10, f);
        fclose(f);
    } else
        fatal_error("(init_player_car) %s(%d) : Could not open file CARS.DAT", PLR_CAR, 179);
    player_top_speed = calc_top_speed(player_object);
    engine_sample = -1;
    engine_sample_2 = -1;
    if (get_config_489631()) {
        engine_sample = sndfx_loop(23);
        if (motor_upgrade)
            engine_sample_2 = sndfx_loop(85);
        else
            engine_sample_2 = sndfx_loop(24);
    }
    int i = 0;
    float power = (float)((100 - input_sensitivity) * 3 / 100 + 1);
    for (; i <= 30; i++) {
        float v = (float)pow(2.71828183f, i * (1.0f / 30.0f));
        steering_curve[i] = (int)((float)pow((v - 1.0f) * 0.58197671f, power) * 30.0f);
    }
    init_player_lights();
}

// FUNCTION: SPEL 0x4258f0
void player_to_ai()
{
    int waypoint = vehicles[player_object].waypoint;
    if (player_ai == -1) {
        add_ai(player_object, 0, waypoint, 0);
        player_ai = vehicles[player_object].ai;
    }
    ai_instances[vehicles[player_object].ai].waypoint = waypoint;
    vehicles[player_object].f38 = 0;
    player_on_ai = 1;
}

// FUNCTION: SPEL 0x425980
void player_from_ai()
{
    vehicles[player_object].f38 = 0;
    player_on_ai = 0;
}

// Two clouds, behind the rear wheels, every 100 ms while the car slides.
// FUNCTION: SPEL 0x425a90
void smoke_from_tyres()
{
    update_skid_sound();
    if (skid >= 4) {
        int now = GetTickCount();
        if (now - skid_smoke_time >= 100) {
            skid_smoke_time = now;
            float length = car_table[player_car].field[5];
            float back = -(length * 10.0f);
            int angle = (int)d3d_objects[vehicles[player_object].d3d].yaw;
            D3DVECTOR *speed = (D3DVECTOR *)&vehicles[player_object].lateral;
            D3DVECTOR direction(speed->x * 0.6f, 0.0f, speed->z * 0.6f);
            direction = turned(direction, angle);
            {
                float y = player_place.y - -3.0f;
                float z = player_place.z + (sine(angle) * 9.0f + cosine(angle) * back);
                add_clouds(D3DVECTOR(player_place.x + (cosine(angle) * 9.0f - sine(angle) * back), y, z), direction);
            }
            {
                float x = player_place.x + (cosine(angle) * -9.0f - sine(angle) * back);
                float y = player_place.y - -3.0f;
                float z = player_place.z + (sine(angle) * -9.0f + cosine(angle) * back);
                add_clouds(D3DVECTOR(x, y, z), direction);
            }
        }
    }
}

// The turbo: while it is on the tank empties, a unit every tenth of a second.
// FUNCTION: SPEL 0x425cf0
void use_turbo(int object, int on)
{
    if (on) {
        int now = get_milliseconds();
        if (now - turbo_tick_time < 100)
            return;
        turbo_tick_time = now;
        if (turbo_tank > 0) {
            if ((turbo_sample == -1 || !is_sample_playing(turbo_sample)) && !turbo_sounded) {
                turbo_sample = sndfx_play(84);
                turbo_sounded = 1;
            }
            turbo_tank--;
            if (tuning(50) != 6.0f)
                f_4d9cf0 = tuning(50);
            car_table[player_car].field[50] = 6.0f;
            skidding = 1;
            return;
        }
    } else {
        if (turbo_sample != -1 && is_sample_playing(turbo_sample))
            stop_sample(turbo_sample);
        turbo_sounded = 0;
    }
    skidding = 0;
    car_table[player_car].field[50] = f_4d9cf0;
}

// The tick of the player: its place, lights, sounds and driving, and the push of a steering wheel.
// FUNCTION: SPEL 0x425e20
int player_tick(int object)
{
    if (vehicles[object].chunk != vehicles[object].prev_chunk) {
        if (chunk_after(vehicles[object].chunk, vehicles[object].prev_chunk) == 1)
        {
            int before = vehicles[object].prev_chunk;
            player_progress += chunk_distance(vehicles[object].chunk, before);
        }
        else
            player_progress -= chunk_distance(vehicles[object].chunk, vehicles[object].prev_chunk);
    }
    player_speed = (int)(vehicles[player_object].speed * 3.6f);
    player_chunk = vehicles[object].chunk;
    player_place = d3d_objects[vehicles[object].d3d].pos;
    ((c_obj_main *)&vehicles[object])->clear_forces();
    update_engine_sound();
    if (against != 1 && throttle_held != 1) {
        if (brake_lights) {
            brake_lights = 0;
            light_brakes(0);
        }
    } else if (!brake_lights) {
        brake_lights = 1;
        light_brakes(1);
    }
    turbo_tick();
    int damage = get_damage();
    for (int i = 0; i < 2; i++) {
        if (damage >= damage_sounds[i].damage) {
            if (damage_sounds[i].sample == -1)
                damage_sounds[i].sample = sndfx_loop(damage_sounds[i].sound);
        } else if (damage_sounds[i].sample != -1)
            stop_if_playing(damage_sounds[i].sample);
    }
    rceng_check_chunk_triggers(object);
    if (player_on_ai) {
        handle_basic_ai(player_object);
        move_wheels(player_object);
        d3d_objects[vehicles[player_object].d3d].pos.y = keep_above_road(player_object);
        vehicles[player_object].lateral = 0.0f;
        vehicles[player_object].f70 = 0.0f;
        engine_volume = 0.0f;
        skid = 0;
        d3d_objects[vehicles[object].d3d].roll = 0.0f;
        return 1;
    }
    if (!f_4d9e58) {
        engine_volume = 0.0f;
        skid = 0;
        vehicles[player_object].lateral = 0.0f;
        vehicles[player_object].f70 = 0.0f;
        vehicles[player_object].speed = 0.0f;
        vehicles[player_object].yaw_rate = 0.0f;
        return 1;
    }
    if (race_running) {
        switch (input_device) {
        case 1:
            drive_by_keyboard(object);
            break;
        case 2:
            drive_by_joypad(object);
            break;
        case 3:
            drive_by_input_module(object);
            break;
        case 4:
            drive_by_joystick(object);
            break;
        default:
            fatal_error("(handle_player_car) %s(%d) : Invalid input device", PLR_CAR, 659);
        }
        turn_sky(cosine((int)d3d_objects[vehicles[object].d3d].yaw));
        switch (input_device) {
        case 1:
        case 2:
            steer_power = 3.0f;
            steer_help = 5.0f;
            steer_most = 25.0f;
            break;
        case 3:
        case 4:
            steer_power = 3.0f;
            steer_help = 3.0f;
            steer_most = 20.0f;
            break;
        }
        if (!f_4d9af0) {
            float steer = steering;
            float gas = throttle;
            drive_player(object, steer, gas, brake);
        } else {
            float steer, gas;
            int speed = abs((int)vehicles[object].speed);
            steer = (power(2.71828f, -(speed * (steer_power / player_top_speed))));
            steer = (steering - 30.0f) * ((steer_most - steer_help) * steer + steer_help) * 0.00058177643f;
            gas = ((throttle - 20.0f) * 0.05f);
            draw_font_text(0, 10, 430, "%3.3f", steer);
            drive_player_2(object, steer, gas);
        }
        if (input_device == 4 && force_feedback) {
            int x, y, z;
            float force;
            joystick_axes(&x, &y, &z);
            if (steer_effect_x != -1) {
                float push = x;
                float size = size_of(push);
                if (size > 50.0)
                    force = ((size - 50.0f) / 950.0f) * 4000.0f + 4000.0f;
                else
                    force = (float)(size / 50.0f) * 4000.0f;
                if (push < 0.0f)
                    di_effects[steer_effect_x]->set_direction(1, 0, 0);
                else
                    di_effects[steer_effect_x]->set_direction(-1, 0, 0);
                force = size_of(force);
                if (force > 10000.0f)
                    force = 10000.0f;
                ((DIConstantEffect *)di_effects[steer_effect_x])->set_magnitude(-(int)force);
            }
            if (steer_effect_z != -1) {
                float push = y;
                float size = size_of(push);
                if (size > 50.0)
                    force = ((size - 50.0f) / 950.0f) * 5000.0f + 3000.0f;
                else
                    force = (float)(size / 50.0f) * 3000.0f;
                if (push < 0.0f)
                    di_effects[steer_effect_z]->set_direction(0, 1, 0);
                else
                    di_effects[steer_effect_z]->set_direction(0, -1, 0);
                force = size_of(force);
                if (force > 10000.0f)
                    force = 10000.0f;
                ((DIConstantEffect *)di_effects[steer_effect_z])->set_magnitude(-(int)force);
            }
            if (road_effect != -1) {
                force = 0.0f;
                if (skidding || gear_button) {
                    if (vehicles[object].speed >= 0.0f)
                        di_effects[road_effect]->set_direction(0, 1, 0);
                    else
                        di_effects[road_effect]->set_direction(0, -1, 0);
                    if (gear_button) {
                        if (fabs(vehicles[object].speed) > 3.6f)
                            force = -10000.0f;
                    } else
                        force = 10000.0f;
                }
                ((DIConstantEffect *)di_effects[road_effect])->set_magnitude((int)force);
            }
        }
        move_wheels(object);
    }
    return 1;
}

// The keyboard: keys 1 and 2 steer, 4 is the gas, 8 the brake, 16 the turbo and 32 the coupling.
// FUNCTION: SPEL 0x4265b0
void drive_by_keyboard(int object)
{
    int keys = read_input_keys();
    D3DVECTOR v = *(D3DVECTOR *)&vehicles[object].lateral;
    input_speed = v.z;
    if (keys & 32)
        gear_button = 1;
    else
        gear_button = 0;
    if (keys & 16)
        use_turbo(object, 1);
    else
        use_turbo(object, 0);
    if (f_4d9af0 == 1) {
        if (keys & 4) {
            if (throttle < 40.0f)
                throttle -= -5.0f;
            else
                throttle = 40.0f;
        } else if (keys & 8) {
            if (throttle > 20.0f)
                throttle = 20.0f;
            if (throttle > 0.0f)
                throttle -= 10.0f;
            else
                throttle = 0.0f;
        } else {
            throttle = 20.0f;
            throttle_held = 0;
        }
        if (throttle_held == 1)
            throttle = 20.0f;
    } else {
        float gas = throttle;
        if (keys & 4) {
            gas = gas - game_timer.get_dt() * -70.0f;
            throttle = gas;
            if (gas > 100.0f)
                throttle = 100.0f;
        } else
            throttle = 0.0f;
        float old_brake = brake;
        if (keys & 8) {
            brake = (int)(old_brake - game_timer.get_dt() * -40.0f);
            if (brake > 100)
                brake = 100;
        } else
            brake = 0;
    }
    if (f_4d9af0 == 1) {
        if (keys & 1) {
            if (steering > 30.0f)
                steering = 30.0f;
            else if (steering != 0.0f)
                steering -= 2.0f;
            else
                steering = 0.0f;
        } else if (keys & 2) {
            if (steering < 30.0f)
                steering = 30.0f;
            else if (steering < 60.0f)
                steering -= -2.0f;
        } else
            steering = 30.0f;
    } else {
        float old = steering;
        float rate = (1.0f - size_of(old) * 0.01f) * 2.0f;
        if (keys & 1) {
            if (steering > 0.0f)
                steering = 0.0f;
            else {
                if (old == 0.0f)
                    old = -15.0f;
                old = old - game_timer.get_dt() * rate * 200.0f;
                steering = old;
                if (old < -100.0f)
                    steering = -100.0f;
            }
        } else if (keys & 2) {
            if (steering < 0.0f)
                steering = 0.0f;
            else {
                if (old == 0.0f)
                    old = 15.0f;
                old = old - game_timer.get_dt() * rate * -200.0f;
                steering = old;
                if (old > 100.0f)
                    steering = 100.0f;
            }
        } else {
            if (steering > 0.0f) {
                old = old - game_timer.get_dt() * 400.0f;
                steering = old;
                if (steering < 0.0f)
                    steering = 0.0f;
            }
            if (steering < 0.0f) {
                old = old - game_timer.get_dt() * -400.0f;
                steering = old;
                if (old > 0.0f)
                    steering = 0.0f;
            }
        }
    }
}

// The joypad: the same, but Space also is the coupling and the turbo also gives gas.
// FUNCTION: SPEL 0x4269c0
void drive_by_joypad(int object)
{
    int keys = read_input_keys();
    D3DVECTOR v = *(D3DVECTOR *)&vehicles[object].lateral;
    input_speed = v.z;
    if (keys & 32 || is_key_down(32))
        gear_button = 1;
    else
        gear_button = 0;
    if (keys & 16) {
        use_turbo(object, 1);
        keys |= 4;
    } else
        use_turbo(object, 0);
    if (f_4d9af0 == 1) {
        if (keys & 4) {
            if (throttle < 40.0f)
                throttle -= -5.0f;
            else
                throttle = 40.0f;
        } else if (keys & 8) {
            if (throttle > 20.0f)
                throttle = 20.0f;
            if (throttle > 0.0f)
                throttle -= 10.0f;
            else
                throttle = 0.0f;
        } else {
            throttle = 20.0f;
            throttle_held = 0;
        }
        if (throttle_held == 1)
            throttle = 20.0f;
    } else {
        float gas = throttle;
        if (keys & 4) {
            gas = gas - game_timer.get_dt() * -70.0f;
            throttle = gas;
            if (gas > 100.0f)
                throttle = 100.0f;
        } else
            throttle = 0.0f;
        float old_brake = brake;
        if (keys & 8) {
            brake = (int)(old_brake - game_timer.get_dt() * -40.0f);
            if (brake > 100)
                brake = 100;
        } else
            brake = 0;
    }
    if (f_4d9af0 == 1) {
        if (keys & 1) {
            if (steering > 30.0f)
                steering = 30.0f;
            else if (steering != 0.0f)
                steering -= 2.0f;
            else
                steering = 0.0f;
        } else if (keys & 2) {
            if (steering < 30.0f)
                steering = 30.0f;
            else if (steering < 60.0f)
                steering -= -2.0f;
        } else
            steering = 30.0f;
    } else {
        float old = steering;
        float rate = (1.0f - size_of(old) * 0.01f) * 2.0f;
        if (keys & 1) {
            if (steering > 0.0f)
                steering = 0.0f;
            else {
                if (old == 0.0f)
                    old = -15.0f;
                old = old - game_timer.get_dt() * rate * 200.0f;
                steering = old;
                if (old < -100.0f)
                    steering = -100.0f;
            }
        } else if (keys & 2) {
            if (steering < 0.0f)
                steering = 0.0f;
            else {
                if (old == 0.0f)
                    old = 15.0f;
                old = old - game_timer.get_dt() * rate * -200.0f;
                steering = old;
                if (old > 100.0f)
                    steering = 100.0f;
            }
        } else {
            if (steering > 0.0f) {
                old = old - game_timer.get_dt() * 400.0f;
                steering = old;
                if (steering < 0.0f)
                    steering = 0.0f;
            }
            if (steering < 0.0f) {
                old = old - game_timer.get_dt() * -400.0f;
                steering = old;
                if (old > 0.0f)
                    steering = 0.0f;
            }
        }
    }
}

// FUNCTION: SPEL 0x426e00
void drive_by_input_module(int object)
{
    int x, y, buttons;
    if (f_4d9af0 == 1) {
        buttons = handle_input_module(60, 40, &x, &y);
        if (x <= 30)
            steering = 30 - steering_curve[30 - x];
        else
            steering = steering_curve[x - 30] + 30;
        throttle = y;
        if (throttle < 10.0f)
            throttle = 0.0f;
    } else {
        buttons = handle_input_module(100, 100, &x, &y);
        if (y >= 50) {
            throttle = (y - 50) * 2;
            brake = 0;
        } else {
            throttle = 0.0f;
            brake = (50 - y) * 2;
        }
        steering = (x - 50) * 2;
    }
    if (buttons & 16) {
        gear_button = 1;
        f_4a63cc = 0;
    } else
        gear_button = 0;
    if (buttons & 32)
        use_turbo(object, 1);
    else
        use_turbo(object, 0);
}

// FUNCTION: SPEL 0x426f50
void drive_by_joystick(int object)
{
    int x, y, z;
    joystick_axes(&x, &y, &z);
    x = (x + 1000) * 60 / 2000;
    y = (y + 1000) * 40 / 2000;
    if (x <= 30)
        steering = 30 - steering_curve[30 - x];
    else
        steering = steering_curve[x - 30] + 30;
    throttle = 40 - y;
    gear_button = joystick_button(1) != 0;
    if (joystick_button(0))
        use_turbo(object, 1);
    else
        use_turbo(object, 0);
}

// FUNCTION: SPEL 0x427070
void update_engine_sound()
{
    int quiet = get_config_489631();
    if (quiet && engine_sample != -1 && engine_sample_2 != -1) {
        int turns = (int)engine_volume;
        int hz = 24000 - turns;
        if (hz < 11000)
            hz = 11000;
        if (hz > 24000)
            hz = 24000;
        int volume = -(turns / 8);
        if (volume > -100)
            volume = -100;
        if (volume < -2000)
            volume = -2000;
        set_sample_frequency(engine_sample, hz);
        set_sample_volume(engine_sample, volume - quiet - 200);
        hz = 10000 - (int)(engine_volume * -3.0f);
        volume = (int)engine_volume / 2 - 2000;
        if (volume > -100)
            volume = -100;
        if (volume < -2000)
            volume = -2000;
        if (hz > 40000)
            hz = 40000;
        set_sample_frequency(engine_sample_2, hz);
        set_sample_volume(engine_sample_2, volume - quiet - 200);
    }
}

// Damages the part of a car that was hit. The box of the car is divided into 3 by 3 zones; the middle
// one can't be hit. The name is the game's, by its log, and so are the l_ names. The first fatal error
// misses the comma between its text and the file's name in the game too.
// FUNCTION: SPEL 0x427190
void handle_mesh_damage(int object, Contact *contact)
{
    int edges[4] = { 0, 1, 5, 4 };
    trace("Entering handle_mesh_damage(%d).\n", object);
    if (vehicles[object].damage == -1) {
        trace("Object has no damage frames, returning...\n");
        return;
    }
    trace("Checking for previous update in current frame...\n");
    if (vehicles[object].damage_frame == frame)
        return;
    trace("Storing current frame number.\n");
    vehicles[object].damage_frame = frame;
    trace("Getting original mesh.\n");
    int mesh = vehicles[object].damage;
    trace("Finding edges.\n");
    float l_x_max, l_x_min, l_z_max, l_z_min;
    for (int i = 0; i < 4; i++) {
        D3DVECTOR p = d3d_meshes[mesh].corners[edges[i]];
        if (p.x > 0.0f)
            l_x_max = p.x;
        else
            l_x_min = p.x;
        if (p.z > 0.0f)
            l_z_max = p.z;
        else
            l_z_min = p.z;
    }
    trace("Edges: l_x_max = %f, l_x_min = %f, l_z_max = %f, l_z_min = %f.\n", l_x_max, l_x_min, l_z_max, l_z_min);
    trace("Other stuff.\n");
    trace("Collision point: x = %f, z = %f.\n", contact->at.x, contact->at.z);
    int l_width_zone = 0;
    float x = contact->at.x * 10.0f;
    if (x > l_x_max * 0.6f)
        l_width_zone = 1;
    if (x < l_x_min * 0.6f)
        l_width_zone = -1;
    int l_height_zone = 0;
    float z = contact->at.z * 10.0f;
    if (z > l_z_max * 0.6f)
        l_height_zone = 1;
    if (z < l_z_min * 0.6f)
        l_height_zone = -1;
    int l_zone = l_width_zone * 10 + l_height_zone;
    trace("l_width_zone = %d, l_height_zone = %d, l_zone = %d.\n", l_width_zone, l_height_zone, l_zone);
    int damage = (int)impact;
    if (damage < 18000)
        damage = 0;
    else {
        if (damage > 35000)
            damage = 35000;
        int level = (int)(damage * 0.0028571428f);
        int most;
        if (difficulty == 1)
            most = 12;
        else
            most = 6;
        level = (int)(level * (most * 0.01f));
        if (level < 0)
            level = 0;
        if (level > most)
            level = most;
        damage = level;
    }
    float part = damage * 0.01f;
    trace("Determining area.\n");
    trace("l_zone = %d.\n", l_zone);
    int region;
    switch (l_zone) {
    case -11:
        trace("l_zone = %d.\n", l_zone);
        part *= 0.5f;
        region = 5;
        break;
    case -10:
        trace("l_zone = %d.\n", l_zone);
        part *= 0.5f;
        region = 6;
        break;
    case -9:
        trace("l_zone = %d.\n", l_zone);
        part *= 0.5f;
        region = 7;
        break;
    case -1:
        trace("l_zone = %d.\n", l_zone);
        part *= 0.5f;
        region = 4;
        break;
    case 0:
        trace("l_zone = %d.\n", l_zone);
        fatal_error("%s(%d): Impossible collision! (Center of object)."
            "C:\\work\\A2racII\\Game\\plr_car.cpp", 1755);
        break;
    case 1:
        trace("l_zone = %d.\n", l_zone);
        part *= 0.5f;
        region = 0;
        break;
    case 9:
        trace("l_zone = %d.\n", l_zone);
        part *= 0.5f;
        region = 3;
        break;
    case 10:
        trace("l_zone = %d.\n", l_zone);
        part *= 0.5f;
        region = 2;
        break;
    case 11:
        trace("l_zone = %d.\n", l_zone);
        part *= 0.5f;
        region = 1;
        break;
    default:
        trace("l_zone = %d.\n", l_zone);
        fatal_error("%s(%d): Something went really wrong here! (l_zone = %d)", "C:\\work\\A2racII\\Game\\plr_car.cpp", 1781, l_zone);
    }
    trace("Applying regional damage to object %d, region %d, level %d.\n", object, region, 0);
    if (object == player_object) {
        player_part_values[region] += part;
        int level = (int)(((c_obj_main &)vehicles[object]).damage_levels() * player_part_values[region]);
        vehicles[object].set_part(region, level);
        player_parts[region] = level;
    } else {
        int i;
        for (i = 0; i < 3; i++)
            if (racer_slots[i].object == object)
                break;
        if (i != 3) {
            racer_slots[i].values[region] += part;
            int level = (int)(((c_obj_main &)vehicles[object]).damage_levels() * racer_slots[i].values[region]);
            vehicles[object].set_part(region, level);
            racer_slots[i].parts[region] = level;
        }
    }
}

// The hit with its cars exchanged: the place as the second car sees it. The name is ours.
// FUNCTION: SPEL 0x427730
void swap_contact(Contact *swapped, Contact *c)
{
    trace("-> Inverting collision structure.\n");
    *swapped = *c;
    trace("Source: object1 = %d, object 2 = %d.\n", c->a, c->b);
    swapped->a = c->b;
    swapped->b = c->a;
    D3DVECTOR r, v;
    v = c->at * 10.0f;
    trace("Source: point = (%f, %f, %f).\n", v.x, v.y, v.z);
    trace("Object1 y-angle = %f.\n", (d3d_objects[vehicles[c->a].d3d].yaw));
    v = rotate_around_y(v, (int)d3d_objects[vehicles[c->a].d3d].yaw);
    trace("Rotating: vector = (%f, %f, %f).\n", v.x, v.y, v.z);
    v += d3d_objects[vehicles[c->a].d3d].pos;
    trace("Translating: position = (%f, %f, %f), vector = (%f, %f, %f).\n", d3d_objects[vehicles[c->a].d3d].pos.x, d3d_objects[vehicles[c->a].d3d].pos.y, d3d_objects[vehicles[c->a].d3d].pos.z, v.x, v.y, v.z);
    v.x -= d3d_objects[vehicles[c->b].d3d].pos.x;
    v.y -= d3d_objects[vehicles[c->b].d3d].pos.y;
    v.z -= d3d_objects[vehicles[c->b].d3d].pos.z;
    trace("Translating: position2 = (%f, %f, %f), vector = (%f, %f, %f).\n", d3d_objects[vehicles[c->b].d3d].pos.x, d3d_objects[vehicles[c->b].d3d].pos.y, d3d_objects[vehicles[c->b].d3d].pos.z, v.x, v.y, v.z);
    r = rotate_around_y(v, (int)-(d3d_objects[vehicles[c->b].d3d].yaw));
    trace("Rotating: angle = %f, vector = (%f, %f, %f).\n", -d3d_objects[vehicles[c->b].d3d].yaw, v.x, v.y, v.z);
    swapped->at = r * 0.1f;
}

// The name is the game's own.
// FUNCTION: SPEL 0x427ad0
int mesh_damage_collision_func(int object)
{
    trace("\nEntering -> mesh_damage_collision_func(%d).\n", object);
    if (!contact_record.hit)
        fatal_error("%s(%d) :collision not active error\n", PLR_CAR, 1894);
    switch (contact_record.type) {
    case 1:
        trace("Object-type collision.\n");
        trace("Struct.object1 = %d, Struct.object2 = %d.\n", contact_record.a, contact_record.b);
        if (vehicles[contact_record.a].collision == (void (*)(int))mesh_damage_collision_func) {
            trace("Handling damage for object1 [%d].\n", object);
            damage_object(contact_record.a, &contact_record);
        }
        if (vehicles[contact_record.b].collision == (void (*)(int))mesh_damage_collision_func) {
            trace("Object2 has collision function...\n");
            Contact swapped;
            swap_contact(&swapped, &contact_record);
            trace("Handling damage for object2 [%d].\n", contact_record.b);
            damage_object(contact_record.b, &swapped);
        }
        trace("Passing control to player_car_collision.\n");
        if (contact_record.a == player_object || contact_record.b == player_object)
            player_hit(player_object);
        break;
    case 0:
        trace("World-type collision.\n");
        trace("Handling damage for object %d.\n", object);
        damage_object(object, &contact_record);
        trace("Passing control to player_car_collision.\n");
        if (contact_record.a == player_object)
            player_hit(player_object);
        break;
    }
    trace("Returning.\n");
    return 1;
}

// FUNCTION: SPEL 0x427c70
int handle_player_contact()
{
    if (!contact_record.hit)
        fatal_error("%s(%d) :collision not active error\n", "C:\\work\\A2racII\\Game\\plr_car.cpp", 1954);
    if (contact_record.a == player_object || contact_record.b == player_object)
        player_hit(player_object);
    return 1;
}

// FUNCTION: SPEL 0x427cc0
void play_crash()
{
    int force = (int)impact;
    if (GetTickCount() - last_crash < 300) {
        if (force < 18000 && contact_record.type == 0) {
            if (scrape_sample == -1)
                scrape_sample = sndfx_play(82);
            else if (!is_sample_playing(scrape_sample))
                scrape_sample = sndfx_play(82);
        }
    } else if (force < 18000)
        sndfx_play(soft_crashes[rand() % 2]);
    else if (force < 25000)
        sndfx_play(crashes[rand() % 2]);
    else
        sndfx_play(hard_crashes[rand() % 2]);
    last_crash = GetTickCount();
}

// FUNCTION: SPEL 0x427de0
int player_hit(int object)
{
    if (input_device == 4 && force_feedback && hit_effect_x != -1 && hit_effect_z != -1) {
        D3DVECTOR normal = contact_record.normal;
        di_effects[hit_effect_x]->set_duration(200000);
        di_effects[hit_effect_z]->set_duration(200000);
        ((DIConstantEffect *)di_effects[hit_effect_x])->set_magnitude(10000);
        ((DIConstantEffect *)di_effects[hit_effect_z])->set_magnitude(10000);
        di_effects[hit_effect_x]->set_direction((int)-sign(normal.x), 0, 0);
        di_effects[hit_effect_z]->set_direction(0, (int)sign(normal.z), 0);
        di_effects[hit_effect_x]->start();
        di_effects[hit_effect_z]->start();
    }
    play_crash();
    add_damage(hit_damage());
    spark_at_hit();
    f_4d9e04 = 1;
    return 1;
}
