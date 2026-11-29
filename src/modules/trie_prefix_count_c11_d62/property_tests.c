#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(trie_prefix_count_c11_d62_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    trie_t trie;
    trie_init(&trie);
    char words[24][6];
    size_t lengths[24];
    size_t total_chars = 0;
    uint64_t state = 999;
    for (int w = 0; w < 24; ++w) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const size_t len = (size_t)(state % 4) + 1;
        for (size_t c = 0; c < len; ++c) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            words[w][c] = (char)('a' + (int)(state % 3));
        }
        words[w][len] = '\0';
        lengths[w] = len;
        total_chars += len;
        assert(trie_insert(&trie, words[w]));
    }
    for (int w = 0; w < 24; ++w) {
        for (size_t len = 1; len <= lengths[w]; ++len) {
            char prefix[6];
            for (size_t c = 0; c < len; ++c) prefix[c] = words[w][c];
            prefix[len] = '\0';
            uint32_t brute = 0;
            for (int v = 0; v < 24; ++v) {
                if (lengths[v] < len) continue;
                bool match = true;
                for (size_t c = 0; c < len; ++c) {
                    if (words[v][c] != prefix[c]) {
                        match = false;
                        break;
                    }
                }
                if (match) brute += 1;
            }
            assert(trie_prefix_count(&trie, prefix) == brute);
            assert(trie_prefix_count(&trie, prefix) >= trie_word_count(&trie, prefix));
            if (len > 1) {
                char parent[6];
                for (size_t c = 0; c + 1 < len; ++c) parent[c] = prefix[c];
                parent[len - 1] = '\0';
                assert(trie_prefix_count(&trie, prefix) <= trie_prefix_count(&trie, parent));
            }
        }
        assert(trie_word_count(&trie, words[w]) >= 1);
    }
    assert(trie_prefix_count(&trie, "") == 24);
    assert(trie_prefix_pairs(&trie) == (uint64_t)total_chars + 24);
    assert(trie_node_count(&trie) <= total_chars + 1);
    return 0;
}
