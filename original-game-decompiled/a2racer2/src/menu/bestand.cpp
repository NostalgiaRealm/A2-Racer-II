// bestand.cpp: file existence, read, and write helpers for menu.dat.
#include <errno.h>
#include <stdio.h>
#include <string.h>

// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);

// FUNCTION: MENU 0x4012d0
int file_exists(const char *name)
{
    FILE *f = fopen(name, "r");
    if (!f)
        return 0;
    if (fclose(f))
        fatal_error("%s(%d), unable to close file %s while checking its existance.", __FILE__, 34, name);
    return 1;
}

// FUNCTION: MENU 0x401320
int read_file(void *buf, int size, const char *name)
{
    FILE *f = fopen(name, "rb");
    if (!f)
        return 1000;
    int n = fread(buf, 1, size, f);
    if (ferror(f))
        fatal_error("%s(%d), %s while reading from file %s", __FILE__, 75, strerror(errno), name);
    if (fclose(f))
        fatal_error("%s(%d), %s while closing file %s", __FILE__, 78, strerror(errno), name);
    return n != size;
}

// FUNCTION: MENU 0x4013d0
int write_file(void *buf, int size, const char *name)
{
    FILE *f = fopen(name, "wb");
    if (!f)
        return 1000;
    int n = fwrite(buf, 1, size, f);
    if (ferror(f))
        fatal_error("%s(%d), %s while writing to file %s", __FILE__, 96, strerror(errno), name);
    if (fclose(f))
        fatal_error("%s(%d), unable to close file %s", __FILE__, 99, strerror(errno), name);
    return n != size ? 1001 : 0;
}
