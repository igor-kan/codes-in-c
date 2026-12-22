#ifndef VITERBI_HMM_DECODE_D72_ERRORS_H
#define VITERBI_HMM_DECODE_D72_ERRORS_H

typedef enum viterbi_hmm_decode_d72_err {
    VITERBI_HMM_DECODE_D72_OK = 0,
    VITERBI_HMM_DECODE_D72_ERR_NULL = -1,
    VITERBI_HMM_DECODE_D72_ERR_BOUNDS = -2,
    VITERBI_HMM_DECODE_D72_ERR_INVALID = -3,
    VITERBI_HMM_DECODE_D72_ERR_OVERFLOW = -4,
    VITERBI_HMM_DECODE_D72_ERR_INVARIANT = -5
} viterbi_hmm_decode_d72_err_t;



static inline const char* viterbi_hmm_decode_d72_err_str(viterbi_hmm_decode_d72_err_t err) {
    switch (err) {
        case VITERBI_HMM_DECODE_D72_OK: return "ok";
        case VITERBI_HMM_DECODE_D72_ERR_NULL: return "null pointer supplied";
        case VITERBI_HMM_DECODE_D72_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case VITERBI_HMM_DECODE_D72_ERR_INVALID: return "domain precondition violated";
        case VITERBI_HMM_DECODE_D72_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case VITERBI_HMM_DECODE_D72_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* VITERBI_HMM_DECODE_D72_ERRORS_H */
