#ifndef VITERBI_HMM_DECODE_D72_TYPES_H
#define VITERBI_HMM_DECODE_D72_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define VITERBI_HMM_D72_MAX_STATES 16
#define VITERBI_HMM_D72_MAX_STEPS 128
typedef struct {
    int32_t best_state;
    double best_score;
    uint32_t steps;
    int32_t path[VITERBI_HMM_D72_MAX_STEPS];
    int valid;
} viterbi_hmm_decode_d72_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} viterbi_hmm_decode_d72_meta_t;

#endif /* VITERBI_HMM_DECODE_D72_TYPES_H */
