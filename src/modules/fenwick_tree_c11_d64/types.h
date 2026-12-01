#ifndef FENWICK_TREE_C11_D64_TYPES_H
#define FENWICK_TREE_C11_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int64_t* tree;
    size_t length;
} fenwick_tree_c11_d64_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} fenwick_tree_c11_d64_meta_t;

#endif /* FENWICK_TREE_C11_D64_TYPES_H */
