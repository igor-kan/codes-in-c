#ifndef IS_ANAGRAM_COUNTS_D69_ERRORS_H
#define IS_ANAGRAM_COUNTS_D69_ERRORS_H

typedef enum is_anagram_counts_d69_err {
    IS_ANAGRAM_COUNTS_D69_OK = 0,
    IS_ANAGRAM_COUNTS_D69_ERR_NULL = -1,
    IS_ANAGRAM_COUNTS_D69_ERR_BOUNDS = -2,
    IS_ANAGRAM_COUNTS_D69_ERR_INVALID = -3,
    IS_ANAGRAM_COUNTS_D69_ERR_OVERFLOW = -4,
    IS_ANAGRAM_COUNTS_D69_ERR_INVARIANT = -5
} is_anagram_counts_d69_err_t;



static inline const char* is_anagram_counts_d69_err_str(is_anagram_counts_d69_err_t err) {
    switch (err) {
        case IS_ANAGRAM_COUNTS_D69_OK: return "ok";
        case IS_ANAGRAM_COUNTS_D69_ERR_NULL: return "null pointer supplied";
        case IS_ANAGRAM_COUNTS_D69_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case IS_ANAGRAM_COUNTS_D69_ERR_INVALID: return "domain precondition violated";
        case IS_ANAGRAM_COUNTS_D69_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case IS_ANAGRAM_COUNTS_D69_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* IS_ANAGRAM_COUNTS_D69_ERRORS_H */
