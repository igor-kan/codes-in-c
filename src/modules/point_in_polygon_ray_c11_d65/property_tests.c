#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(point_in_polygon_ray_c11_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 975318642ULL;
for (int trial = 0; trial < 120; ++trial) {
    point_c11_d65_t tri[3];
    for (int k = 0; k < 3; ++k) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        tri[k].x = (int64_t)(state % 41ULL) - 20;
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        tri[k].y = (int64_t)(state % 41ULL) - 20;
    }
    const __int128 area =
        (__int128)(tri[1].x - tri[0].x) * (__int128)(tri[2].y - tri[0].y) -
        (__int128)(tri[1].y - tri[0].y) * (__int128)(tri[2].x - tri[0].x);
    if (area == 0) continue;
    point_c11_d65_t probe;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    probe.x = (int64_t)(state % 51ULL) - 25;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    probe.y = (int64_t)(state % 51ULL) - 25;
    const __int128 c1 =
        (__int128)(tri[1].x - tri[0].x) * (__int128)(probe.y - tri[0].y) -
        (__int128)(tri[1].y - tri[0].y) * (__int128)(probe.x - tri[0].x);
    const __int128 c2 =
        (__int128)(tri[2].x - tri[1].x) * (__int128)(probe.y - tri[1].y) -
        (__int128)(tri[2].y - tri[1].y) * (__int128)(probe.x - tri[1].x);
    const __int128 c3 =
        (__int128)(tri[0].x - tri[2].x) * (__int128)(probe.y - tri[2].y) -
        (__int128)(tri[0].y - tri[2].y) * (__int128)(probe.x - tri[2].x);
    int boundary = 0;
    if (c1 == 0 &&
        probe.x >= (tri[0].x < tri[1].x ? tri[0].x : tri[1].x) &&
        probe.x <= (tri[0].x > tri[1].x ? tri[0].x : tri[1].x) &&
        probe.y >= (tri[0].y < tri[1].y ? tri[0].y : tri[1].y) &&
        probe.y <= (tri[0].y > tri[1].y ? tri[0].y : tri[1].y)) {
        boundary = 1;
    }
    if (c2 == 0 &&
        probe.x >= (tri[1].x < tri[2].x ? tri[1].x : tri[2].x) &&
        probe.x <= (tri[1].x > tri[2].x ? tri[1].x : tri[2].x) &&
        probe.y >= (tri[1].y < tri[2].y ? tri[1].y : tri[2].y) &&
        probe.y <= (tri[1].y > tri[2].y ? tri[1].y : tri[2].y)) {
        boundary = 1;
    }
    if (c3 == 0 &&
        probe.x >= (tri[2].x < tri[0].x ? tri[2].x : tri[0].x) &&
        probe.x <= (tri[2].x > tri[0].x ? tri[2].x : tri[0].x) &&
        probe.y >= (tri[2].y < tri[0].y ? tri[2].y : tri[0].y) &&
        probe.y <= (tri[2].y > tri[0].y ? tri[2].y : tri[0].y)) {
        boundary = 1;
    }
    int expected = 0;
    if (boundary != 0) {
        expected = 2;
    } else if ((c1 > 0 && c2 > 0 && c3 > 0) ||
               (c1 < 0 && c2 < 0 && c3 < 0)) {
        expected = 1;
    }
    assert(point_in_polygon(tri, 3, probe) == expected);
}
const point_c11_d65_t base_square[4] = {{0, 0}, {6, 0}, {6, 6}, {0, 6}};
const point_c11_d65_t base_probe = {2, 4};
const int base_answer = point_in_polygon(base_square, 4, base_probe);
for (int shift = 0; shift < 20; ++shift) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int64_t dx = (int64_t)(state % 31ULL) - 15;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int64_t dy = (int64_t)(state % 31ULL) - 15;
    point_c11_d65_t moved[4];
    for (int k = 0; k < 4; ++k) {
        moved[k].x = base_square[k].x + dx;
        moved[k].y = base_square[k].y + dy;
    }
    const point_c11_d65_t moved_probe = {base_probe.x + dx, base_probe.y + dy};
    assert(point_in_polygon(moved, 4, moved_probe) == base_answer);
}
    return 0;
}
