#ifndef JARVIS_MARCH_HULL_D72_TYPES_H
#define JARVIS_MARCH_HULL_D72_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define JARVIS_MARCH_HULL_D72_MAX_POINTS 256
typedef struct {
    int64_t x;
    int64_t y;
} jarvis_march_hull_d72_point_t;

typedef struct {
    size_t count;
    int64_t area2;
    int valid;
} jarvis_march_hull_d72_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} jarvis_march_hull_d72_meta_t;

#endif /* JARVIS_MARCH_HULL_D72_TYPES_H */
