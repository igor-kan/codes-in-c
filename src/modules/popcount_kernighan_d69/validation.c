#include "interface.h"

popcount_kernighan_d69_err_t popcount_kernighan_d69_validate_len(size_t n) {
    if (n == 0) {
        return POPCOUNT_KERNIGHAN_D69_ERR_INVALID;
    }
    return POPCOUNT_KERNIGHAN_D69_OK;
}
