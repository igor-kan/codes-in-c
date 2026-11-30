#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(dijkstra_binary_heap_c11_d63_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 5150;
    for (int trial = 0; trial < 30; ++trial) {
        const int32_t n = 6;
        dijkstra_graph_t graph;
        dijkstra_init(&graph, n);
        int64_t matrix[6][6];
        for (int32_t i = 0; i < n; ++i) {
            for (int32_t j = 0; j < n; ++j) {
                matrix[i][j] = (i == j) ? 0 : (INT64_MAX / 4);
            }
        }
        for (int e = 0; e < 14; ++e) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const int32_t from = (int32_t)(state % 6u);
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const int32_t to = (int32_t)(state % 6u);
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const int64_t w = 1 + (int64_t)(state % 9u);
            if (from == to) continue;
            if (w < matrix[from][to]) {
                matrix[from][to] = w;
                assert(dijkstra_add_edge(&graph, from, to, w));
            }
        }
        for (int32_t k = 0; k < n; ++k) {
            for (int32_t i = 0; i < n; ++i) {
                for (int32_t j = 0; j < n; ++j) {
                    if (matrix[i][k] + matrix[k][j] < matrix[i][j]) {
                        matrix[i][j] = matrix[i][k] + matrix[k][j];
                    }
                }
            }
        }
        const dijkstra_result_t res = dijkstra_run(&graph, 0);
        for (int32_t v = 0; v < n; ++v) {
            assert(res.dist[v] == matrix[0][v]);
            assert(res.reachable[v] == (matrix[0][v] < (INT64_MAX / 4)));
        }
    }
    return 0;
}
