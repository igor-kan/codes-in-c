#ifndef BITAP_FUZZY_MATCH_D72_ERRORS_H
#define BITAP_FUZZY_MATCH_D72_ERRORS_H

typedef enum bitap_fuzzy_match_d72_err {
    BITAP_FUZZY_MATCH_D72_OK = 0,
    BITAP_FUZZY_MATCH_D72_ERR_NULL = -1,
    BITAP_FUZZY_MATCH_D72_ERR_BOUNDS = -2,
    BITAP_FUZZY_MATCH_D72_ERR_INVALID = -3,
    BITAP_FUZZY_MATCH_D72_ERR_OVERFLOW = -4,
    BITAP_FUZZY_MATCH_D72_ERR_INVARIANT = -5
} bitap_fuzzy_match_d72_err_t;



static inline const char* bitap_fuzzy_match_d72_err_str(bitap_fuzzy_match_d72_err_t err) {
    switch (err) {
        case BITAP_FUZZY_MATCH_D72_OK: return "ok";
        case BITAP_FUZZY_MATCH_D72_ERR_NULL: return "null pointer supplied";
        case BITAP_FUZZY_MATCH_D72_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case BITAP_FUZZY_MATCH_D72_ERR_INVALID: return "domain precondition violated";
        case BITAP_FUZZY_MATCH_D72_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case BITAP_FUZZY_MATCH_D72_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* BITAP_FUZZY_MATCH_D72_ERRORS_H */
