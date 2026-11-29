#include "interface.h"
#include <math.h>
#include <string.h>

static int32_t avl_node_height(const avl_tree_t* tree, int32_t idx) {
    return idx < 0 ? 0 : tree->nodes[idx].height;
}

static void avl_fix_height(avl_tree_t* tree, int32_t idx) {
    const int32_t hl = avl_node_height(tree, tree->nodes[idx].left);
    const int32_t hr = avl_node_height(tree, tree->nodes[idx].right);
    tree->nodes[idx].height = (hl > hr ? hl : hr) + 1;
}

static int32_t avl_rotate_right(avl_tree_t* tree, int32_t y) {
    const int32_t x = tree->nodes[y].left;
    tree->nodes[y].left = tree->nodes[x].right;
    tree->nodes[x].right = y;
    avl_fix_height(tree, y);
    avl_fix_height(tree, x);
    return x;
}

static int32_t avl_rotate_left(avl_tree_t* tree, int32_t x) {
    const int32_t y = tree->nodes[x].right;
    tree->nodes[x].right = tree->nodes[y].left;
    tree->nodes[y].left = x;
    avl_fix_height(tree, x);
    avl_fix_height(tree, y);
    return y;
}

static int32_t avl_rebalance(avl_tree_t* tree, int32_t idx) {
    avl_fix_height(tree, idx);
    const int32_t hl = avl_node_height(tree, tree->nodes[idx].left);
    const int32_t hr = avl_node_height(tree, tree->nodes[idx].right);
    if (hl - hr > 1) {
        const int32_t l = tree->nodes[idx].left;
        if (avl_node_height(tree, tree->nodes[l].left) <
            avl_node_height(tree, tree->nodes[l].right)) {
            tree->nodes[idx].left = avl_rotate_left(tree, l);
        }
        return avl_rotate_right(tree, idx);
    }
    if (hr - hl > 1) {
        const int32_t r = tree->nodes[idx].right;
        if (avl_node_height(tree, tree->nodes[r].right) <
            avl_node_height(tree, tree->nodes[r].left)) {
            tree->nodes[idx].right = avl_rotate_right(tree, r);
        }
        return avl_rotate_left(tree, idx);
    }
    return idx;
}

static int32_t avl_insert_rec(avl_tree_t* tree, int32_t idx, int64_t key, bool* inserted) {
    if (idx < 0) {
        const int32_t fresh = (int32_t)tree->count;
        tree->count += 1;
        tree->nodes[fresh].key = key;
        tree->nodes[fresh].left = -1;
        tree->nodes[fresh].right = -1;
        tree->nodes[fresh].height = 1;
        *inserted = true;
        return fresh;
    }
    if (key < tree->nodes[idx].key) {
        tree->nodes[idx].left = avl_insert_rec(tree, tree->nodes[idx].left, key, inserted);
    } else if (key > tree->nodes[idx].key) {
        tree->nodes[idx].right = avl_insert_rec(tree, tree->nodes[idx].right, key, inserted);
    } else {
        *inserted = false;
        return idx;
    }
    return avl_rebalance(tree, idx);
}

static void avl_fill(const avl_tree_t* tree, int32_t idx, int64_t* out, size_t cap, size_t* pos) {
    if (idx < 0 || *pos >= cap) return;
    avl_fill(tree, tree->nodes[idx].left, out, cap, pos);
    if (*pos < cap) {
        out[*pos] = tree->nodes[idx].key;
        *pos += 1;
    }
    avl_fill(tree, tree->nodes[idx].right, out, cap, pos);
}

static bool avl_verify_rec(const avl_tree_t* tree, int32_t idx, int64_t lo, int64_t hi,
                           int32_t* height_out) {
    if (idx < 0) {
        *height_out = 0;
        return true;
    }
    const int64_t key = tree->nodes[idx].key;
    if (key < lo || key > hi) return false;
    int32_t hl = 0;
    int32_t hr = 0;
    if (!avl_verify_rec(tree, tree->nodes[idx].left, lo, key - 1, &hl)) return false;
    if (!avl_verify_rec(tree, tree->nodes[idx].right, key + 1, hi, &hr)) return false;
    if (hl - hr > 1 || hr - hl > 1) return false;
    const int32_t expect = (hl > hr ? hl : hr) + 1;
    if (tree->nodes[idx].height != expect) return false;
    *height_out = expect;
    return true;
}

void avl_init(avl_tree_t* tree) {
    if (tree == NULL) return;
    tree->root = -1;
    tree->count = 0;
}

bool avl_insert(avl_tree_t* tree, int64_t key) {
    if (tree == NULL || tree->count >= (size_t)AVL_NODE_CAP) return false;
    bool inserted = false;
    tree->root = avl_insert_rec(tree, tree->root, key, &inserted);
    return inserted;
}

bool avl_contains(const avl_tree_t* tree, int64_t key) {
    if (tree == NULL) return false;
    int32_t idx = tree->root;
    while (idx >= 0) {
        if (key < tree->nodes[idx].key) {
            idx = tree->nodes[idx].left;
        } else if (key > tree->nodes[idx].key) {
            idx = tree->nodes[idx].right;
        } else {
            return true;
        }
    }
    return false;
}

size_t avl_size(const avl_tree_t* tree) {
    return tree == NULL ? 0 : tree->count;
}

int32_t avl_height(const avl_tree_t* tree) {
    return (tree == NULL || tree->root < 0) ? 0 : tree->nodes[tree->root].height;
}

size_t avl_in_order(const avl_tree_t* tree, int64_t* out, size_t cap) {
    if (tree == NULL || out == NULL) return 0;
    size_t pos = 0;
    avl_fill(tree, tree->root, out, cap, &pos);
    return pos;
}

bool avl_verify(const avl_tree_t* tree) {
    if (tree == NULL) return false;
    int32_t height = 0;
    if (!avl_verify_rec(tree, tree->root, INT64_MIN, INT64_MAX, &height)) return false;
    return height == avl_height(tree);
}
