#ifndef RABIN_KARP_SEARCH_C11_D64_ERRORS_H
#define RABIN_KARP_SEARCH_C11_D64_ERRORS_H

typedef enum rabin_karp_search_c11_d64_err {
    RABIN_KARP_SEARCH_C11_D64_OK = 0,
    RABIN_KARP_SEARCH_C11_D64_ERR_NULL = -1,
    RABIN_KARP_SEARCH_C11_D64_ERR_BOUNDS = -2,
    RABIN_KARP_SEARCH_C11_D64_ERR_INVALID = -3,
    RABIN_KARP_SEARCH_C11_D64_ERR_OVERFLOW = -4,
    RABIN_KARP_SEARCH_C11_D64_ERR_INVARIANT = -5
} rabin_karp_search_c11_d64_err_t;



static inline const char* rabin_karp_search_c11_d64_err_str(rabin_karp_search_c11_d64_err_t err) {
    switch (err) {
        case RABIN_KARP_SEARCH_C11_D64_OK: return "ok";
        case RABIN_KARP_SEARCH_C11_D64_ERR_NULL: return "null pointer supplied";
        case RABIN_KARP_SEARCH_C11_D64_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case RABIN_KARP_SEARCH_C11_D64_ERR_INVALID: return "domain precondition violated";
        case RABIN_KARP_SEARCH_C11_D64_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case RABIN_KARP_SEARCH_C11_D64_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* RABIN_KARP_SEARCH_C11_D64_ERRORS_H */
