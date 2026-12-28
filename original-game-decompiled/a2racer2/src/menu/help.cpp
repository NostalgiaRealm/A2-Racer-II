// help.cpp: help keys and help text for controls.
#include <string.h>

#pragma auto_inline(off)

// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);
// FUNCTION: MENU 0x4130b0
int handle_messages_2();
int is_key_down(int key);

extern int help_keys[10];

// FUNCTION: MENU 0x40fde0
int check_help_keys()
{
    for (int i = 0; i < 10; i++) {
        if (help_keys[i] != -1 && is_key_down(help_keys[i])) {
            while (is_key_down(help_keys[i]))
                handle_messages_2();
            return 1;
        }
    }
    return 0;
}

// FUNCTION: MENU 0x40fe50
int find_free_help_key()
{
    for (int i = 0; i < 10; i++)
        if (help_keys[i] == -1)
            return i;
    return -1;
}

// FUNCTION: MENU 0x40fe70
void clear_help_keys()
{
    memset(help_keys, -1, sizeof(help_keys));
}

// FUNCTION: MENU 0x40fe90
void set_help_key(int key)
{
    int i = find_free_help_key();
    if (i != -1)
        help_keys[i] = key;
    else
        fatal_error(" %s(%d) : (set_help_key) No free key availible max. : %d.", "C:\\work\\winlib\\Help.cpp", 359, 10);
}
