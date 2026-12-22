#include "interface.h"

viterbi_hmm_decode_d72_err_t viterbi_hmm_decode_d72_validate_len(size_t n) {
    if (n == 0) {
        return VITERBI_HMM_DECODE_D72_ERR_INVALID;
    }
    return VITERBI_HMM_DECODE_D72_OK;
}
