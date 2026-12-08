#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(josephus_survivor_d67_validate_len(1) == JOSEPHUS_SURVIVOR_D67_OK);
    assert(josephus_survivor_d67_run(1, 1).survivor == 0);
assert(josephus_survivor_d67_run(5, 2).survivor == 2);
assert(josephus_survivor_d67_run(7, 3).survivor == 3);
assert(josephus_survivor_d67_run(41, 3).survivor == 30);
assert(josephus_survivor_d67_simulate(5, 2).survivor == 2);
assert(josephus_survivor_d67_simulate(7, 3).survivor == 3);
assert(josephus_survivor_d67_simulate(1, 1).survivor == 0);
assert(josephus_survivor_d67_simulate(41, 3).survivor == 30);
assert(josephus_survivor_d67_run(0, 3).survivor == -1);
assert(josephus_survivor_d67_run(5, 0).survivor == -1);
assert(josephus_survivor_d67_simulate(0, 3).survivor == -1);
    assert(josephus_survivor_d67_verify_guard(true) == JOSEPHUS_SURVIVOR_D67_OK);
    return 0;
}
