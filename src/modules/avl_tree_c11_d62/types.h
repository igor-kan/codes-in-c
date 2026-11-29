#ifndef AVL_TREE_C11_D62_TYPES_H
#define AVL_TREE_C11_D62_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define AVL_NODE_CAP 512

typedef struct {
    int64_t key;
    int32_t left;
    int32_t right;
    int32_t height;
} avl_node_t;

typedef struct {
    avl_node_t nodes[AVL_NODE_CAP];
    int32_t root;
    size_t count;
} avl_tree_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} avl_tree_c11_d62_meta_t;

#endif /* AVL_TREE_C11_D62_TYPES_H */
