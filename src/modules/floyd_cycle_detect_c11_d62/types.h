#ifndef FLOYD_CYCLE_DETECT_C11_D62_TYPES_H
#define FLOYD_CYCLE_DETECT_C11_D62_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    bool has_cycle;
    int64_t tail;
    int64_t loop_len;
} floyd_cycle_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} floyd_cycle_detect_c11_d62_meta_t;

#endif /* FLOYD_CYCLE_DETECT_C11_D62_TYPES_H */
