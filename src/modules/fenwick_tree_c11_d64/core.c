#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

static size_t fenwick_lowbit(size_t index) {
    return index & (~index + 1);
}

fenwick_tree_c11_d64_t* fenwick_c11_create(size_t length) {
    fenwick_tree_c11_d64_t* fw =
        (fenwick_tree_c11_d64_t*)malloc(sizeof(fenwick_tree_c11_d64_t));
    if (fw == NULL) return NULL;
    fw->length = length;
    fw->tree = (int64_t*)calloc(length + 1, sizeof(int64_t));
    if (fw->tree == NULL) {
        free(fw);
        return NULL;
    }
    return fw;
}

void fenwick_c11_destroy(fenwick_tree_c11_d64_t* fw) {
    if (fw == NULL) return;
    free(fw->tree);
    free(fw);
}

void fenwick_c11_add(fenwick_tree_c11_d64_t* fw, size_t index, int64_t delta) {
    if (fw == NULL || index == 0 || index > fw->length) return;
    for (size_t i = index; i <= fw->length; i += fenwick_lowbit(i)) {
        fw->tree[i] += delta;
    }
}

int64_t fenwick_c11_prefix(const fenwick_tree_c11_d64_t* fw, size_t index) {
    if (fw == NULL) return 0;
    if (index > fw->length) index = fw->length;
    int64_t total = 0;
    for (size_t i = index; i > 0; i -= fenwick_lowbit(i)) {
        total += fw->tree[i];
    }
    return total;
}

int64_t fenwick_c11_range(const fenwick_tree_c11_d64_t* fw, size_t left, size_t right) {
    if (fw == NULL || left == 0 || left > right || left > fw->length) return 0;
    const int64_t upper = fenwick_c11_prefix(fw, right);
    if (left <= 1) return upper;
    return upper - fenwick_c11_prefix(fw, left - 1);
}
