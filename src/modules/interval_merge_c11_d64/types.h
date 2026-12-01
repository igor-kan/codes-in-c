#ifndef INTERVAL_MERGE_C11_D64_TYPES_H
#define INTERVAL_MERGE_C11_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int64_t start;
    int64_t end;
} interval_c11_d64_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} interval_merge_c11_d64_meta_t;

#endif /* INTERVAL_MERGE_C11_D64_TYPES_H */
