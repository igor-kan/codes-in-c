#include "interface.h"
#include <math.h>
#include <string.h>

static int trie_slot(char c) {
    return (c >= 'a' && c <= 'z') ? (int)(c - 'a') : -1;
}

static bool trie_measure(const char* word, size_t* len_out) {
    if (word == NULL) return false;
    size_t len = 0;
    while (word[len] != '\0') {
        if (trie_slot(word[len]) < 0) return false;
        len += 1;
    }
    if (len == 0) return false;
    *len_out = len;
    return true;
}

static int32_t trie_new_node(trie_t* trie) {
    const int32_t fresh = (int32_t)trie->count;
    trie->count += 1;
    for (int k = 0; k < TRIE_ALPHA; ++k) trie->nodes[fresh].next[k] = -1;
    trie->nodes[fresh].pass = 0;
    trie->nodes[fresh].terminal = 0;
    return fresh;
}

void trie_init(trie_t* trie) {
    if (trie == NULL) return;
    trie->count = 0;
    (void)trie_new_node(trie);
}

bool trie_insert(trie_t* trie, const char* word) {
    size_t len = 0;
    if (trie == NULL || !trie_measure(word, &len)) return false;
    if (trie->count + len > (size_t)TRIE_MAX_NODES) return false;
    size_t node = 0;
    trie->nodes[node].pass += 1;
    for (size_t i = 0; i < len; ++i) {
        const int slot = trie_slot(word[i]);
        int32_t nxt = trie->nodes[node].next[slot];
        if (nxt < 0) {
            nxt = trie_new_node(trie);
            trie->nodes[node].next[slot] = nxt;
        }
        node = (size_t)nxt;
        trie->nodes[node].pass += 1;
    }
    trie->nodes[node].terminal += 1;
    return true;
}

uint32_t trie_prefix_count(const trie_t* trie, const char* prefix) {
    if (trie == NULL || trie->count == 0 || prefix == NULL) return 0;
    size_t node = 0;
    size_t i = 0;
    while (prefix[i] != '\0') {
        const int slot = trie_slot(prefix[i]);
        if (slot < 0) return 0;
        const int32_t nxt = trie->nodes[node].next[slot];
        if (nxt < 0) return 0;
        node = (size_t)nxt;
        i += 1;
    }
    return trie->nodes[node].pass;
}

uint32_t trie_word_count(const trie_t* trie, const char* word) {
    if (trie == NULL || trie->count == 0 || word == NULL) return 0;
    size_t node = 0;
    size_t i = 0;
    while (word[i] != '\0') {
        const int slot = trie_slot(word[i]);
        if (slot < 0) return 0;
        const int32_t nxt = trie->nodes[node].next[slot];
        if (nxt < 0) return 0;
        node = (size_t)nxt;
        i += 1;
    }
    return trie->nodes[node].terminal;
}

size_t trie_node_count(const trie_t* trie) {
    return trie == NULL ? 0 : trie->count;
}

uint64_t trie_prefix_pairs(const trie_t* trie) {
    if (trie == NULL) return 0;
    uint64_t acc = 0;
    for (size_t i = 0; i < trie->count; ++i) acc += trie->nodes[i].pass;
    return acc;
}
