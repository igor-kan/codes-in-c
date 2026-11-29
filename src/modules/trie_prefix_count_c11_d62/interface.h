#ifndef TRIE_PREFIX_COUNT_C11_D62_INTERFACE_H
#define TRIE_PREFIX_COUNT_C11_D62_INTERFACE_H

#include "types.h"
#include "errors.h"

void trie_init(trie_t* trie);
bool trie_insert(trie_t* trie, const char* word);
uint32_t trie_prefix_count(const trie_t* trie, const char* prefix);
uint32_t trie_word_count(const trie_t* trie, const char* word);
size_t trie_node_count(const trie_t* trie);
uint64_t trie_prefix_pairs(const trie_t* trie);

trie_prefix_count_c11_d62_err_t trie_prefix_count_c11_d62_validate_len(size_t n);
uint64_t trie_prefix_count_c11_d62_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t trie_prefix_count_c11_d62_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
trie_prefix_count_c11_d62_err_t trie_prefix_count_c11_d62_verify_guard(bool cond);

#endif /* TRIE_PREFIX_COUNT_C11_D62_INTERFACE_H */
