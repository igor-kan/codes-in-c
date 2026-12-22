#include "interface.h"
#include <math.h>
#include <string.h>

#include <limits.h>

uint64_t pell_equation_cf_d72_isqrt(uint64_t n) {
    if (n == 0ULL) return 0ULL;
    uint64_t r = (uint64_t)sqrt((double)n);
    if (r == 0ULL) r = 1ULL;
    while ((r + 1ULL) <= n / (r + 1ULL)) ++r;
    while (r > n / r) --r;
    return r;
}

pell_equation_cf_d72_report_t pell_equation_cf_d72_solve(int64_t d) {
    pell_equation_cf_d72_report_t report = {0, 0, 0U, 0, 0};
    if (d < 2) return report;
    uint64_t du = (uint64_t)d;
    uint64_t a0 = pell_equation_cf_d72_isqrt(du);
    if (a0 * a0 == du) return report;
    uint64_t m = 0ULL;
    uint64_t den = 1ULL;
    uint64_t a = a0;
    int64_t p_prev = 0;
    int64_t p = 1;
    int64_t q_prev = 1;
    int64_t q = 0;
    for (uint32_t it = 1U; it <= 100000U; ++it) {
        __int128 pn128 = (__int128)a * (__int128)p + (__int128)p_prev;
        __int128 qn128 = (__int128)a * (__int128)q + (__int128)q_prev;
        if (pn128 > (__int128)INT64_MAX || qn128 > (__int128)INT64_MAX) {
            report.steps = it;
            report.overflow = 1;
            return report;
        }
        int64_t pn = (int64_t)pn128;
        int64_t qn = (int64_t)qn128;
        __int128 val = (__int128)pn * (__int128)pn - (__int128)d * (__int128)qn * (__int128)qn;
        if (val == 1) {
            report.x = pn;
            report.y = qn;
            report.steps = it;
            report.found = 1;
            return report;
        }
        uint64_t m_next = (uint64_t)(((unsigned __int128)den * a) - m);
        uint64_t sq = (uint64_t)((unsigned __int128)m_next * m_next);
        uint64_t den_next = (du - sq) / den;
        if (den_next == 0ULL) {
            report.steps = it;
            return report;
        }
        uint64_t a_next = (a0 + m_next) / den_next;
        m = m_next;
        den = den_next;
        a = a_next;
        p_prev = p;
        p = pn;
        q_prev = q;
        q = qn;
    }
    report.steps = 100000U;
    return report;
}
