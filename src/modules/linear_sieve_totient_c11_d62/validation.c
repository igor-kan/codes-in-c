#include "interface.h"

linear_sieve_totient_c11_d62_err_t linear_sieve_totient_c11_d62_validate_len(size_t n) {
    if (n == 0) {
        return LINEAR_SIEVE_TOTIENT_C11_D62_ERR_INVALID;
    }
    return LINEAR_SIEVE_TOTIENT_C11_D62_OK;
}
