#include "interface.h"

longest_common_prefix_d68_err_t longest_common_prefix_d68_validate_len(size_t n) {
    if (n == 0) {
        return LONGEST_COMMON_PREFIX_D68_ERR_INVALID;
    }
    return LONGEST_COMMON_PREFIX_D68_OK;
}
