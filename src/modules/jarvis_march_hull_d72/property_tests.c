#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(jarvis_march_hull_d72_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 72050005ULL;
for (int trial = 0; trial < 100; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t n = 1U + (size_t)(state % 20ULL);
    jarvis_march_hull_d72_point_t pts[20];
    for (size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        pts[i].x = (int64_t)(state % 13ULL) - 6;
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        pts[i].y = (int64_t)(state % 13ULL) - 6;
    }
    jarvis_march_hull_d72_point_t hull[32];
    jarvis_march_hull_d72_report_t rep = jarvis_march_hull_d72_run(pts, n, hull, 32U);
    assert(rep.valid == 1);
    assert(rep.count >= 1U && rep.count <= n);
    if (rep.count >= 3U) {
        assert(rep.area2 > 0);
        for (size_t i = 0U; i < rep.count; ++i) {
            const jarvis_march_hull_d72_point_t* a = &hull[i];
            const jarvis_march_hull_d72_point_t* b = &hull[(i + 1U) % rep.count];
            const jarvis_march_hull_d72_point_t* c = &hull[(i + 2U) % rep.count];
            assert(jarvis_march_hull_d72_orient(a, b, c) >= 0);
            for (size_t j = 0U; j < n; ++j) {
                assert(jarvis_march_hull_d72_orient(a, b, &pts[j]) >= 0);
            }
        }
    } else {
        assert(rep.area2 == 0);
    }
    jarvis_march_hull_d72_point_t rev[20];
    for (size_t i = 0U; i < n; ++i) rev[i] = pts[n - 1U - i];
    jarvis_march_hull_d72_point_t hull2[32];
    jarvis_march_hull_d72_report_t rep2 = jarvis_march_hull_d72_run(rev, n, hull2, 32U);
    assert(rep2.valid == 1);
    assert(rep2.count == rep.count);
    assert(rep2.area2 == rep.area2);
}
    return 0;
}
