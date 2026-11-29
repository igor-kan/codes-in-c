#include "interface.h"

trie_prefix_count_c11_d62_err_t trie_prefix_count_c11_d62_verify_guard(bool cond) {
    if (!cond) {
        return TRIE_PREFIX_COUNT_C11_D62_ERR_INVARIANT;
    }
    return TRIE_PREFIX_COUNT_C11_D62_OK;
}
