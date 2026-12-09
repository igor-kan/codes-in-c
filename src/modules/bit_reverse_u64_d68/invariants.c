#include "interface.h"

bit_reverse_u64_d68_err_t bit_reverse_u64_d68_verify_guard(bool cond) {
    if (!cond) {
        return BIT_REVERSE_U64_D68_ERR_INVARIANT;
    }
    return BIT_REVERSE_U64_D68_OK;
}
