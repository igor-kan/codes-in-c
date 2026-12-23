#ifndef ADLER32_ROLL_D1223_TYPES_H
#define ADLER32_ROLL_D1223_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t a;
    uint32_t b;
    size_t win_len;
} adler32_win_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} adler32_roll_d1223_meta_t;

#endif /* ADLER32_ROLL_D1223_TYPES_H */
