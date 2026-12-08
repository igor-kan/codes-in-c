#include "interface.h"

majority_vote_boyer_moore_d67_err_t majority_vote_boyer_moore_d67_validate_len(size_t n) {
    if (n == 0) {
        return MAJORITY_VOTE_BOYER_MOORE_D67_ERR_INVALID;
    }
    return MAJORITY_VOTE_BOYER_MOORE_D67_OK;
}
