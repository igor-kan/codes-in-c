#include "interface.h"

popcount_kernighan_d69_err_t popcount_kernighan_d69_verify_guard(bool cond) {
    if (!cond) {
        return POPCOUNT_KERNIGHAN_D69_ERR_INVARIANT;
    }
    return POPCOUNT_KERNIGHAN_D69_OK;
}
