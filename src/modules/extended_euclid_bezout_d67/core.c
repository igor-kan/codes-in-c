#include "interface.h"
#include <math.h>
#include <string.h>

extended_euclid_bezout_d67_identity_t extended_euclid_bezout_d67_run(int64_t a, int64_t b) {
    extended_euclid_bezout_d67_identity_t result = {0, 0, 0};
    int64_t old_r = a;
    int64_t r = b;
    int64_t old_s = 1;
    int64_t s = 0;
    int64_t old_t = 0;
    int64_t t = 1;
    while (r != 0) {
        int64_t quotient = old_r / r;
        int64_t next_r = old_r - quotient * r;
        old_r = r;
        r = next_r;
        int64_t next_s = old_s - quotient * s;
        old_s = s;
        s = next_s;
        int64_t next_t = old_t - quotient * t;
        old_t = t;
        t = next_t;
    }
    if (old_r < 0) {
        old_r = -old_r;
        old_s = -old_s;
        old_t = -old_t;
    }
    result.gcd = old_r;
    result.coefficient_a = old_s;
    result.coefficient_b = old_t;
    return result;
}

int64_t extended_euclid_bezout_d67_gcd(int64_t a, int64_t b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int64_t remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}
