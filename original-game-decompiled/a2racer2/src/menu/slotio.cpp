// slotio.cpp: save-slot bounds checks and SLOTS.RAS load/save.
#pragma auto_inline(off)

// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...);
// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);
// FUNCTION: MENU 0x4012d0
int file_exists(const char *name);
// FUNCTION: MENU 0x401320
int read_file(void *buf, int size, const char *name);
// FUNCTION: MENU 0x4013d0
int write_file(void *buf, int size, const char *name);

#pragma pack(push, 1)
struct SaveSlot {
    int f00;                 // +0x00 (0x43ec28)
    int order;               // +0x04 (0x43ec2c)
    char pad08[0x218 - 8];
};
#pragma pack(pop)

// GLOBAL: MENU 0x43ec28
extern SaveSlot save_slots[9];
extern int active_slot;
void reset_slot(int slot);

// FUNCTION: MENU 0x40b0f0
int check_slot(const char *file, int line, int slot);

// FUNCTION: MENU 0x40a6a0
int count_used_slots()
{
    int n = 0;
    for (int i = 0; i < 9; i++) {
        if (save_slots[check_slot(__FILE__, 45, i)].f00)
            n++;
    }
    return n;
}

// FUNCTION: MENU 0x40b060
unsigned char check_highscore_etappe(unsigned char i, const char *file, int line)
{
    if (i >= 8)
        fatal_error("%s (%d) (Highscores) Incorrect index etappe:%d ", file, line, i);
    return i;
}

// FUNCTION: MENU 0x40b090
unsigned char check_highscore_place(unsigned char i, const char *file, int line)
{
    if (i >= 4)
        fatal_error("%s (%d) (Highscores) Incorrect index place:%d ", file, line, i);
    return i;
}

// FUNCTION: MENU 0x40b0c0
int check_key(const char *file, int line, int key)
{
    if (key < 0 || key >= 6)
        fatal_error("%s(%d) Incorrect key:%d", file, line, key);
    return key;
}

// FUNCTION: MENU 0x40b0f0
int check_slot(const char *file, int line, int slot)
{
    if (slot < 0 || slot >= 9)
        fatal_error("%s(%d) Incorrect slot index:%d", file, line, slot);
    return slot;
}

// FUNCTION: MENU 0x40b120
void save_slot()
{
    trace("\n%s(%d): Entry save_slot\n", __FILE__, 386);
    if (write_file(save_slots, sizeof(save_slots), "SLOTS.RAS"))
        fatal_error("%s(%d): save_slot():\n Failed writing %s.\n", __FILE__, 391, "SLOTS.RAS");
}

// FUNCTION: MENU 0x40b170
void load_slot()
{
    trace("\n%s(%d): Entry load_slot", __FILE__, 408);
    if (!file_exists("SLOTS.RAS"))
        fatal_error("%s(%d): load_slot():\n File %s does not exist.\n", __FILE__, 413, "SLOTS.RAS");
    if (read_file(save_slots, sizeof(save_slots), "SLOTS.RAS"))
        fatal_error("%s(%d): load_slot():\n Error reading save games.\n", __FILE__, 419);
}

// FUNCTION: MENU 0x40b6c0
void init_slots()
{
    trace("\n%s(%d) Entry init_slots", __FILE__, 500);
    active_slot = 0;
    if (!file_exists("SLOTS.RAS")) {
        for (int i = 0; i < 9; i++)
            reset_slot(i);
        save_slot();
    } else
        load_slot();
}

// FUNCTION: MENU 0x40b710
int find_newest_slot()
{
    int best_order = -1;
    int best = 0;
    for (int i = 0; i < 9; i++) {
        if (save_slots[check_slot(__FILE__, 542, i)].order > best_order) {
            best = i;
            best_order = save_slots[check_slot(__FILE__, 547, i)].order;
        }
    }
    return best;
}

// FUNCTION: MENU 0x40b780
void shift_slot_order(int slot)
{
    check_slot(__FILE__, 572, slot);
    for (int i = 0; i < 9; i++) {
        if (slot < save_slots[check_slot(__FILE__, 579, i)].order)
            save_slots[check_slot(__FILE__, 581, i)].order--;
    }
}

// FUNCTION: MENU 0x40b7f0
void delete_slot(int slot)
{
    check_slot(__FILE__, 599, slot);
    shift_slot_order(slot);
    reset_slot(slot);
}

// FUNCTION: MENU 0x40b820
void touch_slot(int slot)
{
    save_slots[check_slot(__FILE__, 623, slot)].order = save_slots[check_slot(__FILE__, 623, find_newest_slot())].order + 1;
}
