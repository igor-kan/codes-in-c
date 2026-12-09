#ifndef CATALAN_DP_D68_TYPES_H
#define CATALAN_DP_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int32_t index;
    uint64_t value;
} catalan_dp_d68_term_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} catalan_dp_d68_meta_t;

#endif /* CATALAN_DP_D68_TYPES_H */
