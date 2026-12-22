#include "interface.h"
#include <math.h>
#include <string.h>

dijkstra_dial_bucket_d72_report_t dijkstra_dial_bucket_d72_run(
    const int32_t* weights,
    size_t n,
    size_t source,
    size_t max_weight) {
    dijkstra_dial_bucket_d72_report_t report;
    memset(&report, 0, sizeof(report));
    if (weights == NULL) return report;
    if (n == 0U || n > (size_t)DIJKSTRA_DIAL_D72_MAX_VERTICES || source >= n) return report;
    if (max_weight == 0U || max_weight > 32U) return report;
    for (size_t i = 0U; i < n * n; ++i) {
        int32_t w = weights[i];
        if (w == -1) continue;
        if (w < 0 || (size_t)w > max_weight) return report;
    }
    report.n = (uint32_t)n;
    report.source = (uint32_t)source;
    report.valid = 1;
    for (size_t i = 0U; i < (size_t)DIJKSTRA_DIAL_D72_MAX_VERTICES; ++i) {
        report.dist[i] = DIJKSTRA_DIAL_D72_INF;
    }
    uint32_t max_dist = (uint32_t)(n - 1U) * (uint32_t)max_weight;
    uint64_t buckets[33];
    for (size_t i = 0U; i < 33U; ++i) buckets[i] = 0ULL;
    uint32_t ring = (uint32_t)max_weight + 1U;
    report.dist[source] = 0;
    buckets[0] |= (1ULL << (unsigned)source);
    uint32_t settled = 0U;
    for (uint32_t d = 0U; d <= max_dist; ++d) {
        uint32_t idx = d % ring;
        for (;;) {
            uint64_t mask = buckets[idx];
            if (mask == 0ULL) break;
            unsigned v = (unsigned)__builtin_ctzll((unsigned long long)mask);
            buckets[idx] &= ~(1ULL << v);
            if (report.dist[v] != (int32_t)d) continue;
            ++settled;
            for (size_t u = 0U; u < n; ++u) {
                int32_t w = weights[(size_t)v * n + u];
                if (w < 0) continue;
                uint32_t nd = d + (uint32_t)w;
                if (nd <= max_dist && nd < (uint32_t)report.dist[u]) {
                    report.dist[u] = (int32_t)nd;
                    buckets[nd % ring] |= (1ULL << (unsigned)u);
                }
            }
        }
    }
    report.settled = settled;
    return report;
}
