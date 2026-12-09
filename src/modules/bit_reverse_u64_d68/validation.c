#include "interface.h"

bit_reverse_u64_d68_err_t bit_reverse_u64_d68_validate_len(size_t n) {
    if (n == 0) {
        return BIT_REVERSE_U64_D68_ERR_INVALID;
    }
    return BIT_REVERSE_U64_D68_OK;
}
