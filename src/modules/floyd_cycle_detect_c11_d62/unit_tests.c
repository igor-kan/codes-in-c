#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(floyd_cycle_detect_c11_d62_validate_len(1) == FLOYD_CYCLE_DETECT_C11_D62_OK);
    int32_t succ[5] = {1, 2, 3, 4, 2};
    floyd_cycle_t info = floyd_analyze(succ, 5, 0);
    assert(info.has_cycle && info.tail == 2 && info.loop_len == 3);
    assert(floyd_cycle_len(succ, 5, 0) == 3);
    assert(floyd_step_count(succ, 5, 0) == 5);
    int32_t path[5] = {1, 2, 3, -1, -1};
    floyd_cycle_t none = floyd_analyze(path, 5, 0);
    assert(!none.has_cycle && none.tail == 0 && none.loop_len == 0);
    assert(floyd_step_count(path, 5, 0) == 4);
    int32_t self[3] = {0, 0, -1};
    floyd_cycle_t loop1 = floyd_analyze(self, 3, 0);
    assert(loop1.has_cycle && loop1.tail == 0 && loop1.loop_len == 1);
    int32_t whole[4] = {1, 2, 3, 0};
    floyd_cycle_t ring = floyd_analyze(whole, 4, 2);
    assert(ring.has_cycle && ring.tail == 0 && ring.loop_len == 4);
    assert(!floyd_analyze(succ, 5, 99).has_cycle);
    assert(floyd_step_count(succ, 5, 99) == 0);
    assert(floyd_cycle_len(NULL, 5, 0) == 0);
    assert(floyd_cycle_detect_c11_d62_verify_guard(true) == FLOYD_CYCLE_DETECT_C11_D62_OK);
    return 0;
}
