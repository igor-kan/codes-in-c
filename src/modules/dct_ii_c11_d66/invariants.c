#include "interface.h"

dct_ii_c11_d66_err_t dct_ii_c11_d66_verify_guard(bool cond) {
    if (!cond) {
        return DCT_II_C11_D66_ERR_INVARIANT;
    }
    return DCT_II_C11_D66_OK;
}
