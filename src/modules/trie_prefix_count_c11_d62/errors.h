#ifndef TRIE_PREFIX_COUNT_C11_D62_ERRORS_H
#define TRIE_PREFIX_COUNT_C11_D62_ERRORS_H

typedef enum trie_prefix_count_c11_d62_err {
    TRIE_PREFIX_COUNT_C11_D62_OK = 0,
    TRIE_PREFIX_COUNT_C11_D62_ERR_NULL = -1,
    TRIE_PREFIX_COUNT_C11_D62_ERR_BOUNDS = -2,
    TRIE_PREFIX_COUNT_C11_D62_ERR_INVALID = -3,
    TRIE_PREFIX_COUNT_C11_D62_ERR_OVERFLOW = -4,
    TRIE_PREFIX_COUNT_C11_D62_ERR_INVARIANT = -5
} trie_prefix_count_c11_d62_err_t;



static inline const char* trie_prefix_count_c11_d62_err_str(trie_prefix_count_c11_d62_err_t err) {
    switch (err) {
        case TRIE_PREFIX_COUNT_C11_D62_OK: return "ok";
        case TRIE_PREFIX_COUNT_C11_D62_ERR_NULL: return "null pointer supplied";
        case TRIE_PREFIX_COUNT_C11_D62_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case TRIE_PREFIX_COUNT_C11_D62_ERR_INVALID: return "domain precondition violated";
        case TRIE_PREFIX_COUNT_C11_D62_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case TRIE_PREFIX_COUNT_C11_D62_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* TRIE_PREFIX_COUNT_C11_D62_ERRORS_H */
