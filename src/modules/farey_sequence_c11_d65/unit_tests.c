#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(farey_sequence_c11_d65_validate_len(1) == FAREY_SEQUENCE_C11_D65_OK);
    farey_fraction_c11_d65_t fracs[64];
size_t count = farey_build(4, fracs, 64);
assert(count == 7);
assert(farey_length(4) == 7);
assert(fracs[0].num == 0 && fracs[0].den == 1);
assert(fracs[1].num == 1 && fracs[1].den == 4);
assert(fracs[2].num == 1 && fracs[2].den == 3);
assert(fracs[3].num == 1 && fracs[3].den == 2);
assert(fracs[4].num == 2 && fracs[4].den == 3);
assert(fracs[5].num == 3 && fracs[5].den == 4);
assert(fracs[6].num == 1 && fracs[6].den == 1);
assert(farey_length(1) == 2);
assert(farey_length(10) == 33);
assert(farey_build(0, fracs, 64) == 0);
assert(farey_length(0) == 0);
size_t two = farey_build(1, fracs, 64);
assert(two == 2);
assert(fracs[0].num == 0 && fracs[0].den == 1);
assert(fracs[1].num == 1 && fracs[1].den == 1);
    assert(farey_sequence_c11_d65_verify_guard(true) == FAREY_SEQUENCE_C11_D65_OK);
    return 0;
}
