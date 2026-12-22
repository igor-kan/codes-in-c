#include "interface.h"
#include <math.h>
#include <string.h>

bitap_fuzzy_match_d72_report_t bitap_fuzzy_match_d72_search(
    const uint8_t* pattern,
    size_t m,
    const uint8_t* text,
    size_t n,
    uint32_t threshold) {
    bitap_fuzzy_match_d72_report_t report;
    memset(&report, 0, sizeof(report));
    report.best_end = -1;
    if (pattern == NULL || m == 0U || m > 64U) return report;
    if (text == NULL && n > 0U) return report;
    report.valid = 1;
    report.best_distance = (uint32_t)m;
    if (n == 0U) return report;
    uint64_t peq[256];
    memset(peq, 0, sizeof(peq));
    for (size_t i = 0U; i < m; ++i) {
        peq[pattern[i]] |= (1ULL << (unsigned)i);
    }
    uint64_t pv = ~0ULL;
    uint64_t mv = 0ULL;
    int64_t score = (int64_t)m;
    uint64_t last = 1ULL << (unsigned)(m - 1U);
    uint32_t best = (uint32_t)m;
    int64_t best_end = -1;
    uint32_t within = 0U;
    for (size_t j = 0U; j < n; ++j) {
        uint64_t eq = peq[text[j]];
        uint64_t xv = eq | mv;
        uint64_t xh = ((((eq & pv) + pv) ^ pv) | eq);
        uint64_t ph = mv | ~(xh | pv);
        uint64_t mh = pv & xh;
        if ((ph & last) != 0ULL) {
            score += 1;
        } else if ((mh & last) != 0ULL) {
            score -= 1;
        }
        if ((uint32_t)score <= threshold) within += 1U;
        if (best_end < 0 || (uint32_t)score < best) {
            best = (uint32_t)score;
            best_end = (int64_t)j;
        }
        ph = (ph << 1);
        mh = (mh << 1);
        pv = mh | ~(xv | ph);
        mv = ph & xv;
    }
    report.best_distance = best;
    report.best_end = best_end;
    report.positions_within = within;
    return report;
}
