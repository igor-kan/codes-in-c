#include "interface.h"

jacobi_symbol_d68_err_t jacobi_symbol_d68_verify_guard(bool cond) {
    if (!cond) {
        return JACOBI_SYMBOL_D68_ERR_INVARIANT;
    }
    return JACOBI_SYMBOL_D68_OK;
}
