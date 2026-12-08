#include "interface.h"

majority_vote_boyer_moore_d67_err_t majority_vote_boyer_moore_d67_verify_guard(bool cond) {
    if (!cond) {
        return MAJORITY_VOTE_BOYER_MOORE_D67_ERR_INVARIANT;
    }
    return MAJORITY_VOTE_BOYER_MOORE_D67_OK;
}
