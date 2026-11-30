#ifndef TONELLI_SHANKS_MODSQRT_C11_D63_ERRORS_H
#define TONELLI_SHANKS_MODSQRT_C11_D63_ERRORS_H

typedef enum tonelli_shanks_modsqrt_c11_d63_err {
    TONELLI_SHANKS_MODSQRT_C11_D63_OK = 0,
    TONELLI_SHANKS_MODSQRT_C11_D63_ERR_NULL = -1,
    TONELLI_SHANKS_MODSQRT_C11_D63_ERR_BOUNDS = -2,
    TONELLI_SHANKS_MODSQRT_C11_D63_ERR_INVALID = -3,
    TONELLI_SHANKS_MODSQRT_C11_D63_ERR_OVERFLOW = -4,
    TONELLI_SHANKS_MODSQRT_C11_D63_ERR_INVARIANT = -5
} tonelli_shanks_modsqrt_c11_d63_err_t;



static inline const char* tonelli_shanks_modsqrt_c11_d63_err_str(tonelli_shanks_modsqrt_c11_d63_err_t err) {
    switch (err) {
        case TONELLI_SHANKS_MODSQRT_C11_D63_OK: return "ok";
        case TONELLI_SHANKS_MODSQRT_C11_D63_ERR_NULL: return "null pointer supplied";
        case TONELLI_SHANKS_MODSQRT_C11_D63_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case TONELLI_SHANKS_MODSQRT_C11_D63_ERR_INVALID: return "domain precondition violated";
        case TONELLI_SHANKS_MODSQRT_C11_D63_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case TONELLI_SHANKS_MODSQRT_C11_D63_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* TONELLI_SHANKS_MODSQRT_C11_D63_ERRORS_H */
