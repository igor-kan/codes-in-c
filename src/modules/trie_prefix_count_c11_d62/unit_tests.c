#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(trie_prefix_count_c11_d62_validate_len(1) == TRIE_PREFIX_COUNT_C11_D62_OK);
    trie_t trie;
    trie_init(&trie);
    assert(trie_node_count(&trie) == 1);
    assert(trie_insert(&trie, "cat"));
    assert(trie_insert(&trie, "car"));
    assert(trie_insert(&trie, "dog"));
    assert(trie_insert(&trie, "cat"));
    assert(trie_insert(&trie, "a"));
    assert(!trie_insert(&trie, "CatK"));
    assert(!trie_insert(&trie, ""));
    assert(!trie_insert(&trie, "cat2"));
    assert(trie_prefix_count(&trie, "ca") == 3);
    assert(trie_prefix_count(&trie, "") == 5);
    assert(trie_prefix_count(&trie, "car") == 1);
    assert(trie_prefix_count(&trie, "do") == 1);
    assert(trie_prefix_count(&trie, "z") == 0);
    assert(trie_word_count(&trie, "cat") == 2);
    assert(trie_word_count(&trie, "ca") == 0);
    assert(trie_word_count(&trie, "a") == 1);
    assert(trie_node_count(&trie) == 9);
    assert(trie_prefix_pairs(&trie) == 18);
    trie_t empty;
    trie_init(&empty);
    assert(trie_prefix_count(&empty, "a") == 0);
    assert(trie_prefix_count(&empty, "") == 0);
    assert(trie_prefix_count_c11_d62_verify_guard(true) == TRIE_PREFIX_COUNT_C11_D62_OK);
    return 0;
}
