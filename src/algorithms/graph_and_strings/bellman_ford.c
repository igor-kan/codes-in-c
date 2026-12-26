/*
 * bellman_ford.c - Bellman-Ford shortest paths with negative-cycle detection.
 *
 * Relaxes all edges up to V-1 times to support negative edge weights, then
 * performs an extra pass to detect reachable negative-weight cycles.
 *
 * Time complexity: O(V * E).
 * Space complexity: O(V + E).
 */

#include <assert.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

#define BF_INF (INT64_MAX / 4)

typedef struct {
    int u;
    int v;
    int64_t w;
} Edge;

/* Returns true if a negative cycle is reachable from src. */
static bool bellman_ford(int v_count, const Edge *edges, int e_count,
                         int src, int64_t *dist) {
    for (int i = 0; i < v_count; i++) {
        dist[i] = BF_INF;
    }
    dist[src] = 0;

    for (int iter = 0; iter < v_count - 1; iter++) {
        bool changed = false;
        for (int e = 0; e < e_count; e++) {
            int u = edges[e].u, v = edges[e].v;
            if (dist[u] < BF_INF && dist[u] + edges[e].w < dist[v]) {
                dist[v] = dist[u] + edges[e].w;
                changed = true;
            }
        }
        if (!changed) {
            break;
        }
    }

    for (int e = 0; e < e_count; e++) {
        int u = edges[e].u, v = edges[e].v;
        if (dist[u] < BF_INF && dist[u] + edges[e].w < dist[v]) {
            return true;
        }
    }
    return false;
}

int main(void) {
    const Edge g1[] = {
        {0, 1, 6}, {0, 2, 7},
        {1, 2, 8}, {1, 3, 5}, {1, 4, -4},
        {2, 3, -3}, {2, 4, 9},
        {3, 1, -2},
        {4, 0, 2}, {4, 3, 7}
    };
    int64_t dist[5];
    bool neg = bellman_ford(5, g1, (int)(sizeof(g1) / sizeof(g1[0])), 0, dist);
    assert(!neg);
    assert(dist[0] == 0);
    assert(dist[1] == 2);
    assert(dist[2] == 7);
    assert(dist[3] == 4);
    assert(dist[4] == -2);

    /* Graph containing a negative cycle: 1 -> 2 -> 3 -> 1 with sum -2. */
    const Edge g2[] = {
        {0, 1, 1}, {1, 2, 2}, {2, 3, -5}, {3, 1, 1}
    };
    int64_t dist2[4];
    assert(bellman_ford(4, g2, 4, 0, dist2));

    printf("bellman_ford: all tests passed\n");
    return 0;
}
