#include "interface.h"
#include <math.h>
#include <string.h>

int jarvis_march_hull_d72_orient(
    const jarvis_march_hull_d72_point_t* a,
    const jarvis_march_hull_d72_point_t* b,
    const jarvis_march_hull_d72_point_t* c) {
    __int128 abx = (__int128)b->x - (__int128)a->x;
    __int128 aby = (__int128)b->y - (__int128)a->y;
    __int128 acx = (__int128)c->x - (__int128)a->x;
    __int128 acy = (__int128)c->y - (__int128)a->y;
    __int128 cross = abx * acy - aby * acx;
    if (cross > 0) return 1;
    if (cross < 0) return -1;
    return 0;
}

int64_t jarvis_march_hull_d72_dist2(
    const jarvis_march_hull_d72_point_t* a,
    const jarvis_march_hull_d72_point_t* b) {
    __int128 dx = (__int128)a->x - (__int128)b->x;
    __int128 dy = (__int128)a->y - (__int128)b->y;
    __int128 d = dx * dx + dy * dy;
    if (d > (__int128)INT64_MAX) return INT64_MAX;
    return (int64_t)d;
}

jarvis_march_hull_d72_report_t jarvis_march_hull_d72_run(
    const jarvis_march_hull_d72_point_t* pts,
    size_t n,
    jarvis_march_hull_d72_point_t* out,
    size_t out_cap) {
    jarvis_march_hull_d72_report_t report = {0U, 0, 0};
    if (pts == NULL || out == NULL || n == 0U) return report;
    jarvis_march_hull_d72_point_t local[JARVIS_MARCH_HULL_D72_MAX_POINTS];
    size_t m = 0U;
    for (size_t i = 0U; i < n; ++i) {
        int dup = 0;
        for (size_t j = 0U; j < m; ++j) {
            if (local[j].x == pts[i].x && local[j].y == pts[i].y) {
                dup = 1;
                break;
            }
        }
        if (!dup) {
            if (m >= (size_t)JARVIS_MARCH_HULL_D72_MAX_POINTS) return report;
            local[m] = pts[i];
            ++m;
        }
    }
    if (m == 0U || out_cap < m) return report;
    if (m == 1U) {
        out[0] = local[0];
        report.count = 1U;
        report.valid = 1;
        return report;
    }
    size_t start = 0U;
    for (size_t i = 1U; i < m; ++i) {
        if (local[i].x < local[start].x ||
            (local[i].x == local[start].x && local[i].y < local[start].y)) {
            start = i;
        }
    }
    size_t current = start;
    size_t count = 0U;
    do {
        if (count >= m) return report;
        out[count++] = local[current];
        size_t next = (current + 1U) % m;
        for (size_t i = 0U; i < m; ++i) {
            if (i == current) continue;
            int o = jarvis_march_hull_d72_orient(&local[current], &local[next], &local[i]);
            if (o < 0) {
                next = i;
            } else if (o == 0) {
                if (jarvis_march_hull_d72_dist2(&local[current], &local[i]) >
                    jarvis_march_hull_d72_dist2(&local[current], &local[next])) {
                    next = i;
                }
            }
        }
        current = next;
    } while (current != start);
    int64_t area2 = 0;
    if (count >= 3U) {
        __int128 area = 0;
        for (size_t i = 0U; i < count; ++i) {
            const jarvis_march_hull_d72_point_t* p = &out[i];
            const jarvis_march_hull_d72_point_t* q = &out[(i + 1U) % count];
            area += (__int128)p->x * (__int128)q->y - (__int128)q->x * (__int128)p->y;
        }
        if (area < 0) area = -area;
        if (area > (__int128)INT64_MAX) return report;
        area2 = (int64_t)area;
    }
    report.count = count;
    report.area2 = area2;
    report.valid = 1;
    return report;
}
