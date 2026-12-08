#ifndef EXTENDED_EUCLID_BEZOUT_D67_ERRORS_H
#define EXTENDED_EUCLID_BEZOUT_D67_ERRORS_H

typedef enum extended_euclid_bezout_d67_err {
    EXTENDED_EUCLID_BEZOUT_D67_OK = 0,
    EXTENDED_EUCLID_BEZOUT_D67_ERR_NULL = -1,
    EXTENDED_EUCLID_BEZOUT_D67_ERR_BOUNDS = -2,
    EXTENDED_EUCLID_BEZOUT_D67_ERR_INVALID = -3,
    EXTENDED_EUCLID_BEZOUT_D67_ERR_OVERFLOW = -4,
    EXTENDED_EUCLID_BEZOUT_D67_ERR_INVARIANT = -5
} extended_euclid_bezout_d67_err_t;



static inline const char* extended_euclid_bezout_d67_err_str(extended_euclid_bezout_d67_err_t err) {
    switch (err) {
        case EXTENDED_EUCLID_BEZOUT_D67_OK: return "ok";
        case EXTENDED_EUCLID_BEZOUT_D67_ERR_NULL: return "null pointer supplied";
        case EXTENDED_EUCLID_BEZOUT_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case EXTENDED_EUCLID_BEZOUT_D67_ERR_INVALID: return "domain precondition violated";
        case EXTENDED_EUCLID_BEZOUT_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case EXTENDED_EUCLID_BEZOUT_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* EXTENDED_EUCLID_BEZOUT_D67_ERRORS_H */
