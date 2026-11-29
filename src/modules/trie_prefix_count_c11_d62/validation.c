#include "interface.h"

trie_prefix_count_c11_d62_err_t trie_prefix_count_c11_d62_validate_len(size_t n) {
    if (n == 0) {
        return TRIE_PREFIX_COUNT_C11_D62_ERR_INVALID;
    }
    return TRIE_PREFIX_COUNT_C11_D62_OK;
}
