// menuanim.cpp: menu animation loading, movie wrappers, and sound buffer helpers.
// COMPILED AS: C:\work\A2racII\menu\Ned\prog\Menuanim.cpp
#pragma auto_inline(off)

// FUNCTION: MENU 0x40d4b0
void trace(const char *fmt, ...);
// FUNCTION: MENU 0x40d650
void fatal_error(const char *fmt, ...);

int alloc_anim_table(void *table);
int load_anim_data(const char *img, int flags);
void release_anims(void *table);
void reset_sprites();
void set_sprite_tables(void *a, void *b);
const char *find_file_path(char *out, const char *name);
int load_anim_resource(const char *img, const char *ind, void *table);
void play_movie(const char *name);
int is_sound_busy(int buf);
void stop_sound(int buf);
int play_sound(int id, int loop);
void set_sound_volume(int buf, int vol);
int get_sound_volume(int buf);

extern int anims_init;
extern int track_count;
extern char menu_anim_table[];
extern char sprite_table_a[];
extern char sprite_table_b[];
extern char path_buf_ind[];
extern char path_buf_img[];
extern int sound_buffer_count;
#pragma pack(push, 1)
struct Options {
    int sfx_on;              // +0x00 (0x43e7d8)
    int music_on;            // +0x04 (0x43e7dc)
    unsigned char sfx_vol;   // +0x08 (0x43e7e0)
    unsigned char music_vol; // +0x09 (0x43e7e1)
    int resolution;          // +0x0a (0x43e7e2)
    int difficulty;          // +0x0e (0x43e7e6)
};
#pragma pack(pop)
extern Options options;

// FUNCTION: MENU 0x409e10
int init_anims(int flags)
{
    if (alloc_anim_table(sprite_table_a))
        fatal_error("not enough memory for animations");
    if (load_anim_data(find_file_path(path_buf_img, "menurc.img"), flags))
        fatal_error("not enough memory for animation data", track_count);
    reset_sprites();
    anims_init = 1;
    return 0;
}

// FUNCTION: MENU 0x409e80
int load_menu_anims()
{
    if (!anims_init)
        fatal_error(" %s(%d) : please call init_anims () first", __FILE__, 864);
    release_anims(menu_anim_table);
    reset_sprites();
    set_sprite_tables(sprite_table_a, sprite_table_b);
    if (load_anim_resource(find_file_path(path_buf_img, "menurc.img"), find_file_path(path_buf_ind, "menurc.ind"), menu_anim_table)) {
        release_anims(menu_anim_table);
        return 2000;
    }
    return 0;
}

// FUNCTION: MENU 0x409f20
int unload_menu_anims()
{
    if (!anims_init)
        fatal_error(" %s(%d) : please call init_anims () first", __FILE__, 879);
    reset_sprites();
    set_sprite_tables(sprite_table_a, sprite_table_b);
    release_anims(menu_anim_table);
    return 0;
}

// FUNCTION: MENU 0x40a080
void play_lose_movie()
{
    play_movie("lose");
}

// FUNCTION: MENU 0x40a090
void play_win_movie()
{
    play_movie("win");
}

// FUNCTION: MENU 0x40a0a0
void play_intro_movie()
{
    play_movie("intro");
}

// FUNCTION: MENU 0x40a0b0
void play_exit_movie()
{
    play_movie("exit");
}

// FUNCTION: MENU 0x40a0c0
int valid_sound_buffer(int buf)
{
    if (buf >= 0 && buf < sound_buffer_count)
        return 1;
    return 0;
}

// FUNCTION: MENU 0x40a0e0
void stop_sound_buffer(int *buf)
{
    int b = *buf;
    if (valid_sound_buffer(b)) {
        trace("snd_buffer = %d\n", b);
        if (is_sound_busy(b)) {
            trace("snd_buffer is busy %d\n", b);
            stop_sound(b);
            trace("snd_buffer is stopped %d\n", b);
        }
        trace("not busy snd_buffer = %d\n", b);
    }
    *buf = -1;
}

// FUNCTION: MENU 0x40a210
int set_sound_buffer_volume_raw(int *buf, int vol);

// FUNCTION: MENU 0x40a150
void set_sound_buffer_volume(int buf, int vol)
{
    set_sound_buffer_volume_raw(&buf, vol * 30 - 3100);
}

// FUNCTION: MENU 0x40a170
void play_sfx_buffer(int *buf, int id)
{
    if (options.sfx_on) {
        stop_sound_buffer(buf);
        *buf = play_sound(id, 0);
        set_sound_buffer_volume(*buf, options.sfx_vol);
    } else
        *buf = -1;
}

// FUNCTION: MENU 0x40a1c0
void play_music_buffer(int *buf, int id)
{
    if (options.music_on) {
        stop_sound_buffer(buf);
        *buf = play_sound(id, 1);
        set_sound_buffer_volume(*buf, options.music_vol);
    } else
        *buf = -1;
}

// FUNCTION: MENU 0x40a210
int set_sound_buffer_volume_raw(int *buf, int vol)
{
    if (valid_sound_buffer(*buf)) {
        set_sound_volume(*buf, vol);
        return 1;
    }
    stop_sound_buffer(buf);
    return 0;
}

// FUNCTION: MENU 0x40a250
int get_sound_buffer_volume(int buf)
{
    if (valid_sound_buffer(buf))
        return get_sound_volume(buf);
    return -3100;
}
