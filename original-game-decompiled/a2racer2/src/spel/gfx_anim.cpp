// gfx_anim.cpp: the counter of the animated textures, and what picks a track's look. The file's
// name is not known; this one and the functions' names are ours.
#include "spel.h"

struct LVertex {
    D3DVECTOR pos;           // +0x00
    int reserved;            // +0x0c
    unsigned color;          // +0x10
    unsigned specular;       // +0x14
    float tu, tv;            // +0x18
};
// GLOBAL: SPEL 0x4a7d88
extern int sfx_texture;

// FUNCTION: SPEL 0x420760
int get_config_489629();
// FUNCTION: SPEL 0x419870
void draw_results(int focus);
// FUNCTION: SPEL 0x4194e0
void draw_city_results(int focus);
// FUNCTION: SPEL 0x41ad40
void init_flag();
// FUNCTION: SPEL 0x42b220
int get_texture(const char *name);

// FUNCTION: SPEL 0x419ad0
void draw_background()
{
    int n = get_config_489629();
    if (tracks[etappe].city == 0)
        draw_results(n);
    else
        draw_city_results(n);
}

// SYNTHETIC: SPEL 0x41ab90
// $E10
struct FlagStrip {
    LVertex vertices[34];
};
// The flag's points and what counts its frames are one object: wave_flag reads frames and frame again
// after each point it stores.
struct FlagAnim {
    FlagStrip strips[10];    // +0x0000
    int frames;              // +0x2a80
    int frame;               // +0x2a84
    int texture;             // +0x2a88
};
// GLOBAL: SPEL 0x4a7dd0
FlagAnim flag_anim;

// FUNCTION: SPEL 0x41abc0
void anim_tick(int texture)
{
    flag_anim.frames = (int)(2.0f / game_timer.get_dt());
    if (flag_anim.frame >= flag_anim.frames)
        flag_anim.frame = 0;
    flag_anim.texture = texture;
}

// The picture of the finish flag: where it is on its texture, and how big.
// GLOBAL: SPEL 0x47f660
extern const float flag_u;
// GLOBAL: SPEL 0x47f66c
extern const float flag_v;
// GLOBAL: SPEL 0x47f670
extern const float flag_width;
// GLOBAL: SPEL 0x47f674
extern const float flag_height;

// The finish flag: ten strips of 17 by 2 corners.
// FUNCTION: SPEL 0x41ad40
void init_flag()
{
    for (int r = 0; r < 10; r++) {
        float y0 = (r * 15.0f) - 75.0f;
        float v0 = flag_v - ((flag_height * r) / 10.0f);
        float y1 = ((r + 1) * 15.0f) - 75.0f;
        float v1 = flag_v - ((flag_height * (r + 1)) / 10.0f);
        for (int c = 0; c < 17; c++) {
            int n = c * 2;
            D3DVECTOR at;       // only its x is used
            at.x = (c * 12.5f) - 100.0f;
            float u = flag_u + ((flag_width * c) / 16.0f);
            flag_anim.strips[r].vertices[n].pos.x = at.x;
            flag_anim.strips[r].vertices[n].pos.y = y0;
            flag_anim.strips[r].vertices[n].pos.z = 100.0f;
            flag_anim.strips[r].vertices[n].color = 0xffffffff;
            flag_anim.strips[r].vertices[n].specular = 0;
            flag_anim.strips[r].vertices[n].tu = u;
            flag_anim.strips[r].vertices[n].tv = v0;
            n++;
            flag_anim.strips[r].vertices[n].pos.x = at.x;
            flag_anim.strips[r].vertices[n].pos.y = y1;
            flag_anim.strips[r].vertices[n].pos.z = 100.0f;
            flag_anim.strips[r].vertices[n].color = 0xffffffff;
            flag_anim.strips[r].vertices[n].specular = 0;
            flag_anim.strips[r].vertices[n].tu = u;
            flag_anim.strips[r].vertices[n].tv = v1;
        }
    }
}

// FUNCTION: SPEL 0x41aea0
void init_anim_tick()
{
    init_flag();
    flag_anim.frames = (int)(2.0f / game_timer.get_dt());
    flag_anim.frame = 0;
    flag_anim.texture = 0;
    sfx_texture = get_texture("S_SFX.PCX");
}

// GLOBAL: SPEL 0x49b018
extern int angle_mask;
// GLOBAL: SPEL 0x4ea418
extern float *sin_table;

inline float flag_wave(int angle) { return sin_table[angle & angle_mask] * 10.0f; }
inline unsigned flag_shade(float wave)
{
    int light = 256 - (int)((wave + 10.0f) * 6.4f);
    if (light < 128)
        light = 128;
    if (light > 255)
        light = 255;
    return (100 << 24) | (light << 16) | (light << 8) | light;
}

// Waves the finish flag: every point moves on a sine, and is darker the further it is from the front.
// FUNCTION: SPEL 0x41ac00
void wave_flag()
{
    for (int r = 0; r < 10; r++) {
        LVertex *p = flag_anim.strips[r].vertices;
        for (int c = 0; c < 17; c++) {
            int phase = 4096 / flag_anim.frames * flag_anim.frame;
            float wave = flag_wave(phase + r * 64 + c * 128);
            unsigned shade = flag_shade(wave);
            p[c * 2].pos.z = wave + 100.0f;
            p[c * 2].color = shade;
            wave = flag_wave(phase + (r + 1) * 64 + c * 128);
            shade = flag_shade(wave);
            p[c * 2 + 1].pos.z = wave + 100.0f;
            p[c * 2 + 1].color = shade;
        }
    }
}
