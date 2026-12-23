#ifndef FLETCHER64_CSUM_D1223_TYPES_H
#define FLETCHER64_CSUM_D1223_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t sum1;
    uint32_t sum2;
} fletcher64_ctx_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} fletcher64_csum_d1223_meta_t;

#endif /* FLETCHER64_CSUM_D1223_TYPES_H */
