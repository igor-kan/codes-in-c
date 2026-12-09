#include "interface.h"

jacobi_symbol_d68_err_t jacobi_symbol_d68_validate_len(size_t n) {
    if (n == 0) {
        return JACOBI_SYMBOL_D68_ERR_INVALID;
    }
    return JACOBI_SYMBOL_D68_OK;
}
