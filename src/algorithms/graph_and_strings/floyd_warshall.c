/*
 * floyd_warshall.c - All-pairs shortest paths with path reconstruction.
 *
 * Dynamic programming over intermediate vertices k = 0..V-1, storing a
 * `next[i][j]` successor matrix for O(path_len) route reconstruction and
 * detecting negative-weight cycles via negative diagonal entries.
 *
 * Time complexity: O(V^3).
 * Space complexity: O(V^2).
 */

#include <assert.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

#define FW_INF (INT64_MAX / 4)
#define MAX_V 16

static bool floyd_warshall(int v, int64_t dist[MAX_V][MAX_V], int next[MAX_V][MAX_V]) {
    for (int k = 0; k < v; k++) {
        for (int i = 0; i < v; i++) {
            if (dist[i][k] >= FW_INF) continue;
            for (int j = 0; j < v; j++) {
                if (dist[k][j] >= FW_INF) continue;
                int64_t cand = dist[i][k] + dist[k][j];
                if (cand < dist[i][j]) {
                    dist[i][j] = cand;
                    next[i][j] = next[i][k];
                }
            }
        }
    }
    for (int i = 0; i < v; i++) {
        if (dist[i][i] < 0) {
            return true; /* Negative cycle present. */
        }
    }
    return false;
}

static int reconstruct_path(int next[MAX_V][MAX_V], int u, int v, int *out, int max_len) {
    if (next[u][v] == -1) {
        return 0;
    }
    int len = 0;
    out[len++] = u;
    while (u != v) {
        assert(len < max_len);
        u = next[u][v];
        out[len++] = u;
    }
    return len;
}

int main(void) {
    const int V = 4;
    int64_t d[MAX_V][MAX_V];
    int next[MAX_V][MAX_V];
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            d[i][j] = (i == j) ? 0 : FW_INF;
            next[i][j] = (i == j) ? i : -1;
        }
    }

    const int edges[5][3] = {
        {0, 2, -2}, {1, 0, 4}, {1, 2, 3}, {2, 3, 2}, {3, 1, -1}
    };
    for (int e = 0; e < 5; e++) {
        int u = edges[e][0], wv = edges[e][1];
        d[u][wv] = edges[e][2];
        next[u][wv] = wv;
    }

    assert(!floyd_warshall(V, d, next));
    assert(d[0][1] == -1);
    assert(d[0][3] == 0);
    assert(d[1][3] == 4);
    assert(d[3][0] == 3);

    int path[MAX_V];
    int len = reconstruct_path(next, 0, 1, path, MAX_V);
    assert(len == 4 && path[0] == 0 && path[1] == 2 && path[2] == 3 && path[3] == 1);

    printf("floyd_warshall: all tests passed\n");
    return 0;
}
