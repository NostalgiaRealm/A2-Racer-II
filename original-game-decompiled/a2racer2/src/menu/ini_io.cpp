// ini_io.cpp: reading and writing game.ini, menu.ini, and raser.ini.
#include <stdlib.h>
#include <string.h>

#pragma auto_inline(off)

// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...);
// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);
// FUNCTION: MENU 0x410a10
void set_ini_filename(const char *name);
// FUNCTION: MENU 0x410ae0
void write_ini_value_setting(const char *section, const char *key, int value);
// FUNCTION: MENU 0x410b40
int read_ini_value_setting(const char *section, const char *key);
// FUNCTION: MENU 0x410b80
int read_ini_string_setting(const char *section, const char *key, char *out, int size);
int check_slot(const char *file, int line, int slot);
int check_key(const char *file, int line, int key);

#pragma pack(push, 1)
struct SaveSlot {
    int f00;                 // +0x00 (0x43ec28)
    int order;               // +0x04 (0x43ec2c)
    char name[10];           // +0x08 (0x43ec30)
    int car;                 // +0x12 (0x43ec3a)
    int etappe;              // +0x16 (0x43ec3e)
    int f1a;                 // +0x1a (0x43ec42)
    int money;               // +0x1e (0x43ec46)
    unsigned char device;    // +0x22 (0x43ec4a)
    int upgrades[6];         // +0x23 (0x43ec4b; upgrades[2] is damage at +0x2b)
    int keys[6];             // +0x3b (0x43ec63)
    int sensitivity;         // +0x53 (0x43ec7b)
    char pad57[0x218 - 0x57];
};
struct Options {
    int sfx_on;              // +0x00 (0x43e7d8)
    int music_on;            // +0x04 (0x43e7dc)
    unsigned char sfx_vol;   // +0x08 (0x43e7e0)
    unsigned char music_vol; // +0x09 (0x43e7e1)
    int resolution;          // +0x0a (0x43e7e2)
    int difficulty;          // +0x0e (0x43e7e6)
};
#pragma pack(pop)

extern int movies_size;
extern int movies_on;
extern int active_slot;
extern int start_budget;
extern float program_version;
extern Options options;
// GLOBAL: MENU 0x43ec28
extern SaveSlot save_slots[];

void read_menu_ini_a();
void read_menu_ini_b();
void read_game_ini_a();
void read_game_ini_b();
// FUNCTION: MENU 0x401820
void ini_write_options();
// FUNCTION: MENU 0x4018f0
void write_player_car_ini();
// FUNCTION: MENU 0x401b20
void write_input_ini();
// FUNCTION: MENU 0x402330
void read_version();

// FUNCTION: MENU 0x401480
void read_movie_settings()
{
    set_ini_filename("raser.ini");
    movies_size = read_ini_value_setting("movies", "size");
    movies_on = read_ini_value_setting("movies", "on");
}

// FUNCTION: MENU 0x401820
void ini_write_options()
{
    trace("Entry ini_write_options\n");
    set_ini_filename("raser.ini");
    write_ini_value_setting("Program", "RESOLUTION", options.resolution);
    write_ini_value_setting("Sound", "SFXVOLUME", options.sfx_on ? 3100 - options.sfx_vol * 30 : 0);
    write_ini_value_setting("Sound", "MUSICVOLUME", options.music_on ? 3100 - options.music_vol * 30 : 0);
    set_ini_filename("game.ini");
    write_ini_value_setting("OPTIONS", "Difficulty", options.difficulty);
}

// FUNCTION: MENU 0x4018f0
void write_player_car_ini()
{
    int copland = 0;
    const char *names[6] = { "MOTOR", "BANDEN", "DAMAGE", "TURBO", "ABS", "VERSNELLINGSBAK" };
    set_ini_filename("game.ini");
    for (int i = 0; i < 6; i++)
        write_ini_value_setting("PLAYER", names[i], save_slots[check_slot(__FILE__, 270, active_slot)].upgrades[i]);
    write_ini_value_setting("PLAYER", "Car", save_slots[check_slot(__FILE__, 274, active_slot)].car);
    if (strcmp(_strupr(save_slots[check_slot(__FILE__, 279, active_slot)].name), "COPLAND") == 0)
        copland = 1;
    write_ini_value_setting("PLAYER", "COPLAND", copland);
}

// FUNCTION: MENU 0x401a50
void write_player_money()
{
    set_ini_filename("game.ini");
    write_ini_value_setting("PLAYER", "money", save_slots[check_slot(__FILE__, 304, active_slot)].money);
}

// FUNCTION: MENU 0x401aa0
void write_active_save_game()
{
    set_ini_filename("menu.ini");
    write_ini_value_setting("PLAYER", "save_game", active_slot);
}

// FUNCTION: MENU 0x401ad0
void read_active_save_game()
{
    set_ini_filename("menu.ini");
    active_slot = read_ini_value_setting("PLAYER", "save_game");
    if (active_slot < 0 || active_slot >= 9)
        fatal_error("%s (%d) Error reading active save game!\n save game was: %d", __FILE__, 343, active_slot);
}

// FUNCTION: MENU 0x401b20
void write_input_ini()
{
    const char *names[6] = { "LEFT", "RIGHT", "UP", "DOWN", "EXTRA1", "EXTRA2" };
    set_ini_filename("game.ini");
    for (int i = 0; i < 6; i++) {
        int *keys = save_slots[check_slot(__FILE__, 376, active_slot)].keys;
        write_ini_value_setting("INPUT", names[i], keys[check_key(__FILE__, 376, i)]);
    }
    switch (save_slots[check_slot(__FILE__, 380, active_slot)].device) {
    case 0:
        write_ini_value_setting("INPUT", "Device", 1);
        break;
    case 1:
        write_ini_value_setting("INPUT", "Device", 2);
        break;
    case 2:
    case 3:
        write_ini_value_setting("INPUT", "Device", 3);
        break;
    }
    write_ini_value_setting("INPUT", "Sensitivity", save_slots[check_slot(__FILE__, 400, active_slot)].sensitivity);
}

// FUNCTION: MENU 0x401c70
void write_player_etappe()
{
    set_ini_filename("game.ini");
    write_ini_value_setting("etappe", "etappe", save_slots[check_slot(__FILE__, 417, active_slot)].etappe);
}

// FUNCTION: MENU 0x401cc0
void write_all_game_settings()
{
    ini_write_options();
    write_player_car_ini();
    write_input_ini();
    write_player_money();
    write_player_etappe();
    write_active_save_game();
}

// FUNCTION: MENU 0x401ce0
void read_player_damage()
{
    set_ini_filename("game.ini");
    int dmg = read_ini_value_setting("PLAYER", "damage");
    save_slots[check_slot(__FILE__, 478, active_slot)].upgrades[2] = dmg;
}

// FUNCTION: MENU 0x402330
void read_version()
{
    char buf[64];
    set_ini_filename("raser.ini");
    read_ini_string_setting("program", "version", buf, 64);
    if (strlen(buf) == 0)
        program_version = 0.0f;
    else
        program_version = (float)atof(buf);
}

// FUNCTION: MENU 0x402390
void read_race_results()
{
    read_game_ini_a();
    read_game_ini_b();
    read_player_damage();
}

// FUNCTION: MENU 0x4023a0
int read_player_finished()
{
    set_ini_filename("game.ini");
    return read_ini_value_setting("PLAYER", "finished");
}

// FUNCTION: MENU 0x4023c0
void read_start_budget()
{
    set_ini_filename("menu.ini");
    start_budget = read_ini_value_setting("PLAYER", "start_budget");
    if (start_budget < 0 || start_budget >= 999999)
        fatal_error("%s (%d) Illegal value for start budget : %d", __FILE__, 668, start_budget);
}

// FUNCTION: MENU 0x402410
void read_all_menu_settings()
{
    read_menu_ini_a();
    read_menu_ini_b();
    read_start_budget();
    read_version();
}
