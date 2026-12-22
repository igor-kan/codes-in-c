#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(dijkstra_dial_bucket_d72_validate_len(1) == DIJKSTRA_DIAL_BUCKET_D72_OK);
    int32_t w[25];
for (int i = 0; i < 25; ++i) w[i] = -1;
w[0 * 5 + 1] = 4;
w[0 * 5 + 2] = 1;
w[2 * 5 + 1] = 2;
w[1 * 5 + 3] = 5;
w[2 * 5 + 3] = 8;
w[3 * 5 + 4] = 3;
dijkstra_dial_bucket_d72_report_t r5 = dijkstra_dial_bucket_d72_run(w, 5U, 0U, 8U);
assert(r5.valid == 1 && r5.settled == 5U);
assert(r5.dist[0] == 0 && r5.dist[1] == 3 && r5.dist[2] == 1);
assert(r5.dist[3] == 8 && r5.dist[4] == 11);
int32_t wz[9];
for (int i = 0; i < 9; ++i) wz[i] = -1;
wz[0 * 3 + 1] = 0;
wz[1 * 3 + 2] = 2;
dijkstra_dial_bucket_d72_report_t rz = dijkstra_dial_bucket_d72_run(wz, 3U, 0U, 2U);
assert(rz.valid == 1 && rz.dist[0] == 0 && rz.dist[1] == 0 && rz.dist[2] == 2);
int32_t wu[4] = {-1, -1, -1, -1};
dijkstra_dial_bucket_d72_report_t ru = dijkstra_dial_bucket_d72_run(wu, 2U, 0U, 1U);
assert(ru.valid == 1 && ru.dist[0] == 0 && ru.dist[1] == DIJKSTRA_DIAL_D72_INF && ru.settled == 1U);
int32_t wbad[4] = {-1, 9, -1, -1};
assert(dijkstra_dial_bucket_d72_run(wbad, 2U, 0U, 8U).valid == 0);
assert(dijkstra_dial_bucket_d72_run(w, 5U, 0U, 0U).valid == 0);
assert(dijkstra_dial_bucket_d72_run(w, 5U, 5U, 8U).valid == 0);
assert(dijkstra_dial_bucket_d72_run(NULL, 5U, 0U, 8U).valid == 0);
int32_t wself[1] = {0};
dijkstra_dial_bucket_d72_report_t rself = dijkstra_dial_bucket_d72_run(wself, 1U, 0U, 1U);
assert(rself.valid == 1 && rself.dist[0] == 0 && rself.settled == 1U);
    assert(dijkstra_dial_bucket_d72_verify_guard(true) == DIJKSTRA_DIAL_BUCKET_D72_OK);
    return 0;
}
