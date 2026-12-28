// inifile.cpp: the settings in Game.ini and the ones on the command line.
// The file is named by its __FILE__, "C:\work\winlib\Inifile.cpp".
// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);

#include <stdlib.h>
#include <string.h>

extern "C" __declspec(dllimport) int __stdcall WritePrivateProfileStringA(const char *section, const char *key, const char *value, const char *file);
extern "C" __declspec(dllimport) unsigned int __stdcall GetPrivateProfileIntA(const char *section, const char *key, int value, const char *file);
extern "C" __declspec(dllimport) unsigned long __stdcall GetPrivateProfileStringA(const char *section, const char *key, const char *value, char *out, unsigned long size, const char *file);

struct IniArgument {
    char text[200];
};

// GLOBAL: MENU 0x43e570
extern char ini_default[];
// GLOBAL: MENU 0x440158
extern IniArgument ini_arguments[];
// GLOBAL: MENU 0x444f78
extern char ini_filename[];
// GLOBAL: MENU 0x4450a4
extern int ini_file_set;
// GLOBAL: MENU 0x4450a8
extern int ini_argument_count;

// FUNCTION: MENU 0x425670
char *_getcwd(char *to, int size);

// FUNCTION: MENU 0x410a10
void set_ini_filename(const char *name)
{
    if (strlen(name) == 0 || strlen(name) > 15)
        fatal_error("(set_ini_filename) %s(%d) : filename has incorrect lenght.", "C:\\work\\winlib\\Inifile.cpp", 64);
    _getcwd(ini_filename, 280);
    if (ini_filename[strlen(ini_filename) - 1] != '\\')
        strcat(ini_filename, "\\");
    strcat(ini_filename, name);
    ini_file_set = 1;
}

// FUNCTION: MENU 0x410ae0
void write_ini_value_setting(const char *section, const char *key, int value)
{
    char text[36];
    if (!ini_file_set)
        fatal_error("(write_ini_value_setting) %s(%d) : No ini file set, use set_ini_filename .", "C:\\work\\winlib\\Inifile.cpp", 140);
    _itoa(value, text, 10);
    WritePrivateProfileStringA(section, key, text, ini_filename);
}

// FUNCTION: MENU 0x410b40
int read_ini_value_setting(const char *section, const char *key)
{
    if (!ini_file_set)
        fatal_error("(read_ini_value_setting) %s(%d) : No ini file set, use set_ini_filename .", "C:\\work\\winlib\\Inifile.cpp", 164);
    return GetPrivateProfileIntA(section, key, 0, ini_filename);
}

// FUNCTION: MENU 0x410b80
int read_ini_string_setting(const char *section, const char *key, char *out, int size)
{
    if (!ini_file_set)
        fatal_error("(read_ini_string_setting) %s(%d) : No ini file set, use set_ini_filename .", "C:\\work\\winlib\\Inifile.cpp", 186);
    return GetPrivateProfileStringA(section, key, ini_default, out, size, ini_filename);
}

// FUNCTION: MENU 0x410bd0
int get_ini_arguments_online(const char *line, const char *separators)
{
    char one[2] = " ";
    int n = 0;
    int i = 0;
    char usual[] = ",=:";
    char text[200];
    if (!separators)
        separators = usual;
    while (*line) {
        one[0] = *line;
        one[1] = 0;
        if (strstr(separators, one)) {
            text[i] = 0;
            strcpy(ini_arguments[n].text, text);
            line++;
            n++;
            if (n > 100)
                fatal_error("(get_ini_arguments_online) %s(%d) : to many arguments on a line (max. %d).", "C:\\work\\winlib\\Inifile.cpp", 231, 100);
            i = 0;
        } else {
            text[i] = *line;
            line++;
            i++;
            if (i > 198)
                fatal_error("(get_ini_arguments_online) %s(%d) : the lenght of an argument is to big (max. %d).", "C:\\work\\winlib\\Inifile.cpp", 245, 198);
        }
    }
    text[i] = 0;
    strcpy(ini_arguments[n].text, text);
    n++;
    ini_argument_count = n;
    return n;
}

// FUNCTION: MENU 0x410d30
int get_ini_argument_value(int index)
{
    if (index < 0 || index > ini_argument_count)
        fatal_error("(get_ini_argument_value) %s(%d) : index is invalid (%d) (max.%d).", "C:\\work\\winlib\\Inifile.cpp", 271, index, ini_argument_count);
    return atoi(ini_arguments[index].text);
}

// FUNCTION: MENU 0x410d80
void get_ini_argument_string(int index, char *out, int size)
{
    if (index < 0 || index > ini_argument_count)
        fatal_error("(get_ini_argument_value) %s(%d) : index is invalid (%d) (max.%d).", "C:\\work\\winlib\\Inifile.cpp", 291, index, ini_argument_count);
    strncpy(out, ini_arguments[index].text, size);
}
