#ifndef INTEGER_KTH_ROOT_D73_ERRORS_H
#define INTEGER_KTH_ROOT_D73_ERRORS_H

typedef enum integer_kth_root_d73_err {
    INTEGER_KTH_ROOT_D73_OK = 0,
    INTEGER_KTH_ROOT_D73_ERR_NULL = -1,
    INTEGER_KTH_ROOT_D73_ERR_BOUNDS = -2,
    INTEGER_KTH_ROOT_D73_ERR_INVALID = -3,
    INTEGER_KTH_ROOT_D73_ERR_OVERFLOW = -4,
    INTEGER_KTH_ROOT_D73_ERR_INVARIANT = -5
} integer_kth_root_d73_err_t;



static inline const char* integer_kth_root_d73_err_str(integer_kth_root_d73_err_t err) {
    switch (err) {
        case INTEGER_KTH_ROOT_D73_OK: return "ok";
        case INTEGER_KTH_ROOT_D73_ERR_NULL: return "null pointer supplied";
        case INTEGER_KTH_ROOT_D73_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case INTEGER_KTH_ROOT_D73_ERR_INVALID: return "domain precondition violated";
        case INTEGER_KTH_ROOT_D73_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case INTEGER_KTH_ROOT_D73_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* INTEGER_KTH_ROOT_D73_ERRORS_H */
