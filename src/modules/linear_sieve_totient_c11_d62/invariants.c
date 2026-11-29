#include "interface.h"

linear_sieve_totient_c11_d62_err_t linear_sieve_totient_c11_d62_verify_guard(bool cond) {
    if (!cond) {
        return LINEAR_SIEVE_TOTIENT_C11_D62_ERR_INVARIANT;
    }
    return LINEAR_SIEVE_TOTIENT_C11_D62_OK;
}
