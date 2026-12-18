#ifndef MOVE_ZEROES_STABLE_D71_TYPES_H
#define MOVE_ZEROES_STABLE_D71_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t kept;
    size_t moved;
} move_zeroes_stable_d71_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} move_zeroes_stable_d71_meta_t;

#endif /* MOVE_ZEROES_STABLE_D71_TYPES_H */
