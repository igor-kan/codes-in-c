/*
 * disjoint_set_union.c - Disjoint Set Union (Union-Find) data structure.
 *
 * Uses iterative path compression (path halving) and union by size, tracking
 * the live number of connected components and component cardinalities.
 *
 * Time complexity: O(alpha(n)) amortized per find/union (inverse Ackermann).
 * Space complexity: O(n).
 */

#include <assert.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    size_t n;
    size_t components;
    size_t *parent;
    size_t *size;
} DSU;

static void dsu_init(DSU *d, size_t n) {
    d->n = n;
    d->components = n;
    d->parent = (size_t *)malloc(n * sizeof(size_t));
    d->size = (size_t *)malloc(n * sizeof(size_t));
    assert(d->parent != NULL && d->size != NULL);
    for (size_t i = 0; i < n; i++) {
        d->parent[i] = i;
        d->size[i] = 1;
    }
}

static void dsu_free(DSU *d) {
    free(d->parent);
    free(d->size);
    d->parent = NULL;
    d->size = NULL;
    d->n = 0;
    d->components = 0;
}

static size_t dsu_find(DSU *d, size_t x) {
    assert(x < d->n);
    while (d->parent[x] != x) {
        d->parent[x] = d->parent[d->parent[x]]; /* Path halving. */
        x = d->parent[x];
    }
    return x;
}

static bool dsu_unite(DSU *d, size_t a, size_t b) {
    size_t ra = dsu_find(d, a);
    size_t rb = dsu_find(d, b);
    if (ra == rb) {
        return false;
    }
    if (d->size[ra] < d->size[rb]) {
        size_t tmp = ra;
        ra = rb;
        rb = tmp;
    }
    d->parent[rb] = ra;
    d->size[ra] += d->size[rb];
    d->components--;
    return true;
}

static bool dsu_connected(DSU *d, size_t a, size_t b) {
    return dsu_find(d, a) == dsu_find(d, b);
}

static size_t dsu_comp_size(DSU *d, size_t x) {
    return d->size[dsu_find(d, x)];
}

int main(void) {
    DSU d;
    dsu_init(&d, 100);
    assert(d.components == 100);

    /* Unite even numbers together and odd numbers together. */
    for (size_t i = 2; i < 100; i += 2) {
        assert(dsu_unite(&d, 0, i));
    }
    for (size_t i = 3; i < 100; i += 2) {
        assert(dsu_unite(&d, 1, i));
    }

    assert(d.components == 2);
    assert(dsu_comp_size(&d, 42) == 50);
    assert(dsu_comp_size(&d, 77) == 50);
    assert(dsu_connected(&d, 0, 98));
    assert(dsu_connected(&d, 1, 99));
    assert(!dsu_connected(&d, 10, 11));
    assert(!dsu_unite(&d, 4, 88)); /* Already connected. */

    /* Bridge the two sets. */
    assert(dsu_unite(&d, 50, 51));
    assert(d.components == 1);
    assert(dsu_comp_size(&d, 0) == 100);
    assert(dsu_connected(&d, 0, 99));

    dsu_free(&d);
    printf("disjoint_set_union: all tests passed\n");
    return 0;
}
