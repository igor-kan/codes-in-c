#include "interface.h"
#include <math.h>
#include <string.h>

pagerank_power_c11_d66_t pagerank_power_c11_d66_run(const double* adjacency,
                                                   int n,
                                                   double damping,
                                                   int max_iterations,
                                                   double tolerance) {
    pagerank_power_c11_d66_t result;
    result.node_count = 0;
    for (int i = 0; i < 64; ++i) result.rank[i] = 0.0;
    if (adjacency == NULL || n <= 0 || n > 64) return result;
    if (!(damping >= 0.0 && damping <= 1.0)) return result;
    if (max_iterations < 1) return result;
    if (!(tolerance > 0.0)) return result;
    double out_degree[64];
    for (int i = 0; i < n; ++i) {
        double total = 0.0;
        for (int j = 0; j < n; ++j) {
            const double weight = adjacency[(size_t)i * (size_t)n + (size_t)j];
            if (weight < 0.0 || weight != weight) return result;
            total += weight;
        }
        out_degree[i] = total;
    }
    double current[64];
    double next[64];
    for (int i = 0; i < n; ++i) current[i] = 1.0 / (double)n;
    for (int iteration = 0; iteration < max_iterations; ++iteration) {
        double dangling = 0.0;
        for (int i = 0; i < n; ++i) {
            if (out_degree[i] <= 0.0) dangling += current[i];
        }
        for (int i = 0; i < n; ++i) {
            double incoming = 0.0;
            for (int j = 0; j < n; ++j) {
                if (out_degree[j] <= 0.0) continue;
                incoming += current[j] *
                            adjacency[(size_t)j * (size_t)n + (size_t)i] / out_degree[j];
            }
            next[i] = (1.0 - damping) / (double)n +
                      damping * (incoming + dangling / (double)n);
        }
        double delta = 0.0;
        for (int i = 0; i < n; ++i) {
            delta += fabs(next[i] - current[i]);
            current[i] = next[i];
        }
        if (delta <= tolerance) break;
    }
    result.node_count = n;
    for (int i = 0; i < n; ++i) result.rank[i] = current[i];
    return result;
}

double pagerank_power_c11_d66_total(const pagerank_power_c11_d66_t* ranks) {
    if (ranks == NULL) return 0.0;
    int count = ranks->node_count;
    if (count < 0) count = 0;
    if (count > 64) count = 64;
    double total = 0.0;
    for (int i = 0; i < count; ++i) total += ranks->rank[i];
    return total;
}
