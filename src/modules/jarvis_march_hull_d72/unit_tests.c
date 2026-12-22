#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(jarvis_march_hull_d72_validate_len(1) == JARVIS_MARCH_HULL_D72_OK);
    jarvis_march_hull_d72_point_t square[5] = {
    {0, 0}, {2, 0}, {2, 2}, {0, 2}, {1, 1}
};
jarvis_march_hull_d72_point_t hull[8];
jarvis_march_hull_d72_report_t rh = jarvis_march_hull_d72_run(square, 5U, hull, 8U);
assert(rh.valid == 1 && rh.count == 4U && rh.area2 == 8);
assert(hull[0].x == 0 && hull[0].y == 0);
assert(hull[1].x == 2 && hull[1].y == 0);
assert(hull[2].x == 2 && hull[2].y == 2);
assert(hull[3].x == 0 && hull[3].y == 2);
jarvis_march_hull_d72_point_t tri[3] = {{0, 0}, {4, 0}, {0, 3}};
jarvis_march_hull_d72_report_t rt = jarvis_march_hull_d72_run(tri, 3U, hull, 8U);
assert(rt.valid == 1 && rt.count == 3U && rt.area2 == 12);
jarvis_march_hull_d72_point_t line[3] = {{0, 0}, {1, 1}, {2, 2}};
jarvis_march_hull_d72_report_t rl = jarvis_march_hull_d72_run(line, 3U, hull, 8U);
assert(rl.valid == 1 && rl.count == 2U && rl.area2 == 0);
jarvis_march_hull_d72_point_t one[1] = {{5, -3}};
jarvis_march_hull_d72_report_t ro = jarvis_march_hull_d72_run(one, 1U, hull, 8U);
assert(ro.valid == 1 && ro.count == 1U && ro.area2 == 0);
jarvis_march_hull_d72_point_t dup[4] = {{1, 1}, {1, 1}, {1, 1}, {1, 1}};
assert(jarvis_march_hull_d72_run(dup, 4U, hull, 8U).count == 1U);
assert(jarvis_march_hull_d72_run(square, 5U, hull, 2U).valid == 0);
assert(jarvis_march_hull_d72_run(NULL, 5U, hull, 8U).valid == 0);
assert(jarvis_march_hull_d72_orient(&square[0], &square[1], &square[2]) == 1);
assert(jarvis_march_hull_d72_dist2(&square[0], &square[2]) == 8);
    assert(jarvis_march_hull_d72_verify_guard(true) == JARVIS_MARCH_HULL_D72_OK);
    return 0;
}
