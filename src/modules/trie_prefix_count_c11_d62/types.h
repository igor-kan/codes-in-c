#ifndef TRIE_PREFIX_COUNT_C11_D62_TYPES_H
#define TRIE_PREFIX_COUNT_C11_D62_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define TRIE_MAX_NODES 4096
#define TRIE_ALPHA 26

typedef struct {
    int32_t next[TRIE_ALPHA];
    uint32_t pass;
    uint32_t terminal;
} trie_node_t;

typedef struct {
    trie_node_t nodes[TRIE_MAX_NODES];
    size_t count;
} trie_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} trie_prefix_count_c11_d62_meta_t;

#endif /* TRIE_PREFIX_COUNT_C11_D62_TYPES_H */
