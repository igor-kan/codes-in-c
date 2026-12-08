#ifndef MAJORITY_VOTE_BOYER_MOORE_D67_TYPES_H
#define MAJORITY_VOTE_BOYER_MOORE_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int32_t value;
    size_t count;
    bool has_majority;
} majority_vote_boyer_moore_d67_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} majority_vote_boyer_moore_d67_meta_t;

#endif /* MAJORITY_VOTE_BOYER_MOORE_D67_TYPES_H */
