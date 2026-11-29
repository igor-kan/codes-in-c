#ifndef CLOCK_PAGE_REPLACEMENT_C11_D62_ERRORS_H
#define CLOCK_PAGE_REPLACEMENT_C11_D62_ERRORS_H

typedef enum clock_page_replacement_c11_d62_err {
    CLOCK_PAGE_REPLACEMENT_C11_D62_OK = 0,
    CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_NULL = -1,
    CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_BOUNDS = -2,
    CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_INVALID = -3,
    CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_OVERFLOW = -4,
    CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_INVARIANT = -5
} clock_page_replacement_c11_d62_err_t;



static inline const char* clock_page_replacement_c11_d62_err_str(clock_page_replacement_c11_d62_err_t err) {
    switch (err) {
        case CLOCK_PAGE_REPLACEMENT_C11_D62_OK: return "ok";
        case CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_NULL: return "null pointer supplied";
        case CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_INVALID: return "domain precondition violated";
        case CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* CLOCK_PAGE_REPLACEMENT_C11_D62_ERRORS_H */
