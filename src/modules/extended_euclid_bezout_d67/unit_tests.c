#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(extended_euclid_bezout_d67_validate_len(1) == EXTENDED_EUCLID_BEZOUT_D67_OK);
    extended_euclid_bezout_d67_identity_t identity = extended_euclid_bezout_d67_run(240, 46);
assert(identity.gcd == 2);
assert(240 * identity.coefficient_a + 46 * identity.coefficient_b == identity.gcd);
assert(extended_euclid_bezout_d67_gcd(240, 46) == 2);
extended_euclid_bezout_d67_identity_t coprime = extended_euclid_bezout_d67_run(35, 15);
assert(coprime.gcd == 5);
assert(35 * coprime.coefficient_a + 15 * coprime.coefficient_b == 5);
assert(extended_euclid_bezout_d67_run(0, 0).gcd == 0);
assert(extended_euclid_bezout_d67_run(0, 7).gcd == 7);
assert(extended_euclid_bezout_d67_run(13, 0).gcd == 13);
extended_euclid_bezout_d67_identity_t negative = extended_euclid_bezout_d67_run(-12, 8);
assert(negative.gcd == 4);
assert(-12 * negative.coefficient_a + 8 * negative.coefficient_b == 4);
assert(extended_euclid_bezout_d67_gcd(-12, -8) == 4);
assert(extended_euclid_bezout_d67_gcd(0, 0) == 0);
    assert(extended_euclid_bezout_d67_verify_guard(true) == EXTENDED_EUCLID_BEZOUT_D67_OK);
    return 0;
}
