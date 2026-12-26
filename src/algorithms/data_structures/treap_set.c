/*
 * treap_set.c - Randomized Treap (balanced BST) using split/merge.
 *
 * Combines BST ordering on keys with max-heap ordering on random priorities.
 * Supports insert, erase, contains, and strict BST + heap invariant checks.
 *
 * Time complexity: O(log n) expected for insert, erase, contains.
 * Space complexity: O(n).
 */

#include <assert.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct TreapNode {
    int64_t key;
    uint64_t prio;
    size_t size;
    struct TreapNode *left;
    struct TreapNode *right;
} TreapNode;

static uint64_t g_rng = 0x243F6A8885A308D3ULL;

static uint64_t next_prio(void) {
    g_rng = g_rng * 6364136223846793005ULL + 1442695040888963407ULL;
    return g_rng ^ (g_rng >> 30);
}

static size_t node_size(const TreapNode *t) {
    return t ? t->size : 0;
}

static void pull(TreapNode *t) {
    if (t) {
        t->size = 1 + node_size(t->left) + node_size(t->right);
    }
}

static TreapNode *new_node(int64_t key) {
    TreapNode *n = (TreapNode *)malloc(sizeof(TreapNode));
    assert(n != NULL);
    n->key = key;
    n->prio = next_prio();
    n->size = 1;
    n->left = NULL;
    n->right = NULL;
    return n;
}

/* Split into L (keys < key) and R (keys >= key). */
static void treap_split(TreapNode *t, int64_t key, TreapNode **l, TreapNode **r) {
    if (!t) {
        *l = NULL;
        *r = NULL;
        return;
    }
    if (t->key < key) {
        treap_split(t->right, key, &t->right, r);
        *l = t;
    } else {
        treap_split(t->left, key, l, &t->left);
        *r = t;
    }
    pull(t);
}

static TreapNode *treap_merge(TreapNode *l, TreapNode *r) {
    if (!l || !r) {
        return l ? l : r;
    }
    if (l->prio > r->prio) {
        l->right = treap_merge(l->right, r);
        pull(l);
        return l;
    } else {
        r->left = treap_merge(l, r->left);
        pull(r);
        return r;
    }
}

static bool treap_contains(const TreapNode *t, int64_t key) {
    while (t) {
        if (key == t->key) {
            return true;
        }
        t = (key < t->key) ? t->left : t->right;
    }
    return false;
}

static TreapNode *treap_insert(TreapNode *t, int64_t key) {
    if (treap_contains(t, key)) {
        return t;
    }
    TreapNode *l = NULL, *r = NULL;
    treap_split(t, key, &l, &r);
    return treap_merge(treap_merge(l, new_node(key)), r);
}

static TreapNode *treap_erase(TreapNode *t, int64_t key) {
    TreapNode *l = NULL, *mid = NULL, *r = NULL;
    treap_split(t, key, &l, &r);
    treap_split(r, key + 1, &mid, &r);
    free(mid);
    return treap_merge(l, r);
}

static void treap_verify(const TreapNode *t, bool has_lo, int64_t lo,
                         bool has_hi, int64_t hi) {
    if (!t) {
        return;
    }
    assert(!has_lo || t->key > lo);
    assert(!has_hi || t->key < hi);
    if (t->left) {
        assert(t->prio >= t->left->prio);
    }
    if (t->right) {
        assert(t->prio >= t->right->prio);
    }
    assert(t->size == 1 + node_size(t->left) + node_size(t->right));
    treap_verify(t->left, has_lo, lo, true, t->key);
    treap_verify(t->right, true, t->key, has_hi, hi);
}

static void treap_free(TreapNode *t) {
    if (!t) {
        return;
    }
    treap_free(t->left);
    treap_free(t->right);
    free(t);
}

int main(void) {
    TreapNode *root = NULL;
    enum { N = 300 };
    bool present[N] = {false};

    uint64_t rng = 0xCAFEBABE12345678ULL;
    for (int step = 0; step < 1000; step++) {
        rng = rng * 6364136223846793005ULL + 1442695040888963407ULL;
        int64_t key = (int64_t)(rng % N);
        if ((rng >> 63) == 0) {
            root = treap_insert(root, key);
            present[key] = true;
        } else {
            root = treap_erase(root, key);
            present[key] = false;
        }
        if ((step % 50) == 0) {
            treap_verify(root, false, 0, false, 0);
        }
    }

    treap_verify(root, false, 0, false, 0);
    size_t expected_sz = 0;
    for (int64_t k = 0; k < N; k++) {
        assert(treap_contains(root, k) == present[k]);
        if (present[k]) {
            expected_sz++;
        }
    }
    assert(node_size(root) == expected_sz);

    treap_free(root);
    printf("treap_set: all tests passed\n");
    return 0;
}
