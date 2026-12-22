#include "interface.h"

viterbi_hmm_decode_d72_err_t viterbi_hmm_decode_d72_verify_guard(bool cond) {
    if (!cond) {
        return VITERBI_HMM_DECODE_D72_ERR_INVARIANT;
    }
    return VITERBI_HMM_DECODE_D72_OK;
}
