#include "interface.h"

dct_ii_c11_d66_err_t dct_ii_c11_d66_validate_len(size_t n) {
    if (n == 0) {
        return DCT_II_C11_D66_ERR_INVALID;
    }
    return DCT_II_C11_D66_OK;
}
