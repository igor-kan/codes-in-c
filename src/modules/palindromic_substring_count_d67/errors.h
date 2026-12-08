#ifndef PALINDROMIC_SUBSTRING_COUNT_D67_ERRORS_H
#define PALINDROMIC_SUBSTRING_COUNT_D67_ERRORS_H

typedef enum palindromic_substring_count_d67_err {
    PALINDROMIC_SUBSTRING_COUNT_D67_OK = 0,
    PALINDROMIC_SUBSTRING_COUNT_D67_ERR_NULL = -1,
    PALINDROMIC_SUBSTRING_COUNT_D67_ERR_BOUNDS = -2,
    PALINDROMIC_SUBSTRING_COUNT_D67_ERR_INVALID = -3,
    PALINDROMIC_SUBSTRING_COUNT_D67_ERR_OVERFLOW = -4,
    PALINDROMIC_SUBSTRING_COUNT_D67_ERR_INVARIANT = -5
} palindromic_substring_count_d67_err_t;



static inline const char* palindromic_substring_count_d67_err_str(palindromic_substring_count_d67_err_t err) {
    switch (err) {
        case PALINDROMIC_SUBSTRING_COUNT_D67_OK: return "ok";
        case PALINDROMIC_SUBSTRING_COUNT_D67_ERR_NULL: return "null pointer supplied";
        case PALINDROMIC_SUBSTRING_COUNT_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case PALINDROMIC_SUBSTRING_COUNT_D67_ERR_INVALID: return "domain precondition violated";
        case PALINDROMIC_SUBSTRING_COUNT_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case PALINDROMIC_SUBSTRING_COUNT_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* PALINDROMIC_SUBSTRING_COUNT_D67_ERRORS_H */
