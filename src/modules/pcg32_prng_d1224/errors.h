#ifndef PCG32_PRNG_D1224_ERRORS_H
#define PCG32_PRNG_D1224_ERRORS_H

typedef enum pcg32_prng_d1224_err {
    PCG32_PRNG_D1224_OK = 0,
    PCG32_PRNG_D1224_ERR_NULL = -1,
    PCG32_PRNG_D1224_ERR_BOUNDS = -2,
    PCG32_PRNG_D1224_ERR_INVALID = -3,
    PCG32_PRNG_D1224_ERR_OVERFLOW = -4,
    PCG32_PRNG_D1224_ERR_INVARIANT = -5
} pcg32_prng_d1224_err_t;



static inline const char* pcg32_prng_d1224_err_str(pcg32_prng_d1224_err_t err) {
    switch (err) {
        case PCG32_PRNG_D1224_OK: return "ok";
        case PCG32_PRNG_D1224_ERR_NULL: return "null pointer supplied";
        case PCG32_PRNG_D1224_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case PCG32_PRNG_D1224_ERR_INVALID: return "domain precondition violated";
        case PCG32_PRNG_D1224_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case PCG32_PRNG_D1224_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* PCG32_PRNG_D1224_ERRORS_H */
