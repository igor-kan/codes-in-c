#ifndef LINEAR_SIEVE_TOTIENT_C11_D62_ERRORS_H
#define LINEAR_SIEVE_TOTIENT_C11_D62_ERRORS_H

typedef enum linear_sieve_totient_c11_d62_err {
    LINEAR_SIEVE_TOTIENT_C11_D62_OK = 0,
    LINEAR_SIEVE_TOTIENT_C11_D62_ERR_NULL = -1,
    LINEAR_SIEVE_TOTIENT_C11_D62_ERR_BOUNDS = -2,
    LINEAR_SIEVE_TOTIENT_C11_D62_ERR_INVALID = -3,
    LINEAR_SIEVE_TOTIENT_C11_D62_ERR_OVERFLOW = -4,
    LINEAR_SIEVE_TOTIENT_C11_D62_ERR_INVARIANT = -5
} linear_sieve_totient_c11_d62_err_t;



static inline const char* linear_sieve_totient_c11_d62_err_str(linear_sieve_totient_c11_d62_err_t err) {
    switch (err) {
        case LINEAR_SIEVE_TOTIENT_C11_D62_OK: return "ok";
        case LINEAR_SIEVE_TOTIENT_C11_D62_ERR_NULL: return "null pointer supplied";
        case LINEAR_SIEVE_TOTIENT_C11_D62_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case LINEAR_SIEVE_TOTIENT_C11_D62_ERR_INVALID: return "domain precondition violated";
        case LINEAR_SIEVE_TOTIENT_C11_D62_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case LINEAR_SIEVE_TOTIENT_C11_D62_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* LINEAR_SIEVE_TOTIENT_C11_D62_ERRORS_H */
