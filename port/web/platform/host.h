/* The files of the game, which the page has (source/engine/files.js). */
#ifndef A2_WEB_HOST_H
#define A2_WEB_HOST_H

#include <stddef.h>
#include <stdint.h>

/* The whole file in memory of malloc, or NULL. Waits for the download if the
 * page doesn't have it yet. */
uint8_t *a2_host_file(const char *path, size_t *size);
/* The length of an archive and its name, for a2_host_file("<name>/<entry>"). */
size_t a2_host_archive(const char *path, char *name, size_t n);

/* A film arrives while it plays: *have grows in a2_host_film_have. */
uint8_t *a2_host_film(const char *path, size_t *size);
size_t a2_host_film_have(void);
void a2_host_film_close(void);
double a2_host_clock(void); /* ms, stands still in a pause */
#endif
