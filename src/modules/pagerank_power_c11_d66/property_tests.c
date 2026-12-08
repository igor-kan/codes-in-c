#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(pagerank_power_c11_d66_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 42424242ULL;
for (int trial = 0; trial < 40; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 2 + (int)(state % 9ULL);
    double adjacency[100];
    for (int i = 0; i < n * n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        adjacency[i] = (double)(state % 4ULL);
    }
    pagerank_power_c11_d66_t measured =
        pagerank_power_c11_d66_run(adjacency, n, 0.85, 400, 1e-13);
    assert(measured.node_count == n);
    assert(fabs(pagerank_power_c11_d66_total(&measured) - 1.0) < 1e-8);
    for (int i = 0; i < n; ++i) assert(measured.rank[i] >= 0.0);
    double reference[16];
    for (int i = 0; i < n; ++i) reference[i] = 1.0 / (double)n;
    for (int iteration = 0; iteration < 400; ++iteration) {
        double updated[16];
        double dangling = 0.0;
        for (int i = 0; i < n; ++i) {
            double out_degree = 0.0;
            for (int j = 0; j < n; ++j) out_degree += adjacency[i * n + j];
            if (out_degree <= 0.0) dangling += reference[i];
        }
        for (int i = 0; i < n; ++i) {
            double incoming = 0.0;
            for (int j = 0; j < n; ++j) {
                double out_degree = 0.0;
                for (int k = 0; k < n; ++k) out_degree += adjacency[j * n + k];
                if (out_degree > 0.0) {
                    incoming += reference[j] * adjacency[j * n + i] / out_degree;
                }
            }
            updated[i] = 0.15 / (double)n + 0.85 * (incoming + dangling / (double)n);
        }
        for (int i = 0; i < n; ++i) reference[i] = updated[i];
    }
    for (int i = 0; i < n; ++i) {
        assert(fabs(measured.rank[i] - reference[i]) < 1e-7);
    }
}
    return 0;
}
