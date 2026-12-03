#include "interface.h"
#include <math.h>
#include <string.h>

int point_in_polygon(const point_c11_d65_t* polygon, size_t count,
                     point_c11_d65_t probe) {
    if (polygon == NULL || count < 3) return 0;
    for (size_t i = 0; i < count; ++i) {
        const point_c11_d65_t a = polygon[i];
        const point_c11_d65_t b = polygon[(i + 1) % count];
        const __int128 cross =
            (__int128)(b.x - a.x) * (__int128)(probe.y - a.y) -
            (__int128)(b.y - a.y) * (__int128)(probe.x - a.x);
        if (cross == 0) {
            const int64_t min_x = a.x < b.x ? a.x : b.x;
            const int64_t max_x = a.x > b.x ? a.x : b.x;
            const int64_t min_y = a.y < b.y ? a.y : b.y;
            const int64_t max_y = a.y > b.y ? a.y : b.y;
            if (probe.x >= min_x && probe.x <= max_x &&
                probe.y >= min_y && probe.y <= max_y) {
                return 2;
            }
        }
    }
    int inside = 0;
    for (size_t i = 0; i < count; ++i) {
        const point_c11_d65_t a = polygon[i];
        const point_c11_d65_t b = polygon[(i + 1) % count];
        const int64_t dy = b.y - a.y;
        if (dy == 0) continue;
        if (dy > 0) {
            if (!(a.y <= probe.y && probe.y < b.y)) continue;
        } else {
            if (!(b.y <= probe.y && probe.y < a.y)) continue;
        }
        const __int128 cross =
            (__int128)(b.x - a.x) * (__int128)(probe.y - a.y) -
            (__int128)dy * (__int128)(probe.x - a.x);
        const __int128 product = cross * (__int128)dy;
        if (product > 0) ++inside;
    }
    return inside & 1;
}
