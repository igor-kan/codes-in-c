#include "interface.h"

longest_common_prefix_d68_err_t longest_common_prefix_d68_verify_guard(bool cond) {
    if (!cond) {
        return LONGEST_COMMON_PREFIX_D68_ERR_INVARIANT;
    }
    return LONGEST_COMMON_PREFIX_D68_OK;
}
