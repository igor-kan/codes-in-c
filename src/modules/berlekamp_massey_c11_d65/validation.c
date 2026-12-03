#include "interface.h"

berlekamp_massey_c11_d65_err_t berlekamp_massey_c11_d65_validate_len(size_t n) {
    if (n == 0) {
        return BERLEKAMP_MASSEY_C11_D65_ERR_INVALID;
    }
    return BERLEKAMP_MASSEY_C11_D65_OK;
}
