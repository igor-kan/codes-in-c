#ifndef AVL_ARENA_MAP_D1223_TYPES_H
#define AVL_ARENA_MAP_D1223_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define AVL_CAP 64
typedef struct {
    int64_t key;
    int64_t val;
    int left;
    int right;
    int height;
} avl_node_t;
typedef struct {
    avl_node_t pool[AVL_CAP];
    int used;
    int root;
} avl_arena_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} avl_arena_map_d1223_meta_t;

#endif /* AVL_ARENA_MAP_D1223_TYPES_H */
