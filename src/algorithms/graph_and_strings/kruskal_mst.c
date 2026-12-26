/*
 * kruskal_mst.c - Kruskal's Minimum Spanning Tree algorithm.
 *
 * Sorts edges in non-decreasing weight order and greedily adds edges that
 * connect distinct components using a Disjoint Set Union (Union-Find).
 *
 * Time complexity: O(E log E).
 * Space complexity: O(V + E).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int u;
    int v;
    int64_t w;
} KEdge;

static int cmp_edge(const void *a, const void *b) {
    const KEdge *ea = (const KEdge *)a;
    const KEdge *eb = (const KEdge *)b;
    if (ea->w < eb->w) return -1;
    if (ea->w > eb->w) return 1;
    return 0;
}

static int find_root(int *parent, int x) {
    while (parent[x] != x) {
        parent[x] = parent[parent[x]];
        x = parent[x];
    }
    return x;
}

static int64_t kruskal_mst(int v_count, KEdge *edges, int e_count, int *out_used) {
    qsort(edges, (size_t)e_count, sizeof(KEdge), cmp_edge);
    int *parent = (int *)malloc((size_t)v_count * sizeof(int));
    int *sz = (int *)malloc((size_t)v_count * sizeof(int));
    assert(parent != NULL && sz != NULL);
    for (int i = 0; i < v_count; i++) {
        parent[i] = i;
        sz[i] = 1;
    }

    int64_t total = 0;
    int used = 0;
    for (int i = 0; i < e_count; i++) {
        int ru = find_root(parent, edges[i].u);
        int rv = find_root(parent, edges[i].v);
        if (ru != rv) {
            if (sz[ru] < sz[rv]) { int t = ru; ru = rv; rv = t; }
            parent[rv] = ru;
            sz[ru] += sz[rv];
            total += edges[i].w;
            used++;
            if (used == v_count - 1) {
                break;
            }
        }
    }

    free(parent);
    free(sz);
    if (out_used) {
        *out_used = used;
    }
    return total;
}

int main(void) {
    KEdge edges[] = {
        {0, 1, 4}, {0, 7, 8},
        {1, 2, 8}, {1, 7, 11},
        {2, 3, 7}, {2, 8, 2}, {2, 5, 4},
        {3, 4, 9}, {3, 5, 14},
        {4, 5, 10},
        {5, 6, 2},
        {6, 7, 1}, {6, 8, 6},
        {7, 8, 7}
    };
    int used = 0;
    int64_t w = kruskal_mst(9, edges, (int)(sizeof(edges) / sizeof(edges[0])), &used);
    assert(used == 8);
    assert(w == 37);

    printf("kruskal_mst: all tests passed\n");
    return 0;
}
