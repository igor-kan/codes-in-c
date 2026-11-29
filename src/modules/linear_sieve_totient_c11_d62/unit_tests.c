#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(linear_sieve_totient_c11_d62_validate_len(1) == LINEAR_SIEVE_TOTIENT_C11_D62_OK);
    linear_sieve_t sieve;
    assert(linear_sieve_build(&sieve, 200));
    assert(sieve.prime_count == 46);
    assert(sieve.phi[1] == 1);
    assert(sieve.phi[2] == 1);
    assert(sieve.phi[10] == 4);
    assert(sieve.phi[97] == 96);
    assert(linear_sieve_is_prime(&sieve, 2));
    assert(linear_sieve_is_prime(&sieve, 97));
    assert(!linear_sieve_is_prime(&sieve, 1));
    assert(!linear_sieve_is_prime(&sieve, 100));
    assert(linear_sieve_smallest_factor(&sieve, 91) == 7);
    assert(linear_sieve_smallest_factor(&sieve, 97) == 97);
    assert(linear_sieve_smallest_factor(&sieve, 1) == 0);
    assert(!linear_sieve_build(&sieve, (size_t)LINEAR_SIEVE_MAX + 1));
    linear_sieve_t tiny;
    assert(linear_sieve_build(&tiny, 1));
    assert(tiny.prime_count == 0 && tiny.phi[1] == 1);
    assert(linear_sieve_phi_sum(&tiny) == 1);
    assert(linear_sieve_build(&tiny, 0));
    assert(linear_sieve_phi_sum(&tiny) == 0);
    assert(linear_sieve_totient_c11_d62_verify_guard(true) == LINEAR_SIEVE_TOTIENT_C11_D62_OK);
    return 0;
}
