#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(linear_sieve_totient_c11_d62_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    linear_sieve_t sieve;
    assert(linear_sieve_build(&sieve, 400));
    uint64_t brute_sum = 0;
    for (uint32_t v = 1; v <= 400; ++v) {
        uint32_t coprime = 0;
        for (uint32_t k = 1; k <= v; ++k) {
            uint32_t a = v;
            uint32_t b = k;
            while (b != 0) {
                const uint32_t t = a % b;
                a = b;
                b = t;
            }
            if (a == 1) coprime += 1;
        }
        assert(sieve.phi[v] == coprime);
        brute_sum += coprime;
    }
    assert(linear_sieve_phi_sum(&sieve) == brute_sum);
    uint32_t prime_total = 0;
    for (uint32_t v = 2; v <= 400; ++v) {
        bool prime = true;
        for (uint32_t d = 2; (uint64_t)d * d <= v; ++d) {
            if (v % d == 0) {
                prime = false;
                break;
            }
        }
        if (prime) prime_total += 1;
        assert(linear_sieve_is_prime(&sieve, v) == prime);
        if (!prime) {
            const uint32_t spf = linear_sieve_smallest_factor(&sieve, v);
            assert(spf >= 2 && v % spf == 0);
            for (uint32_t d = 2; d < spf; ++d) assert(v % d != 0);
            assert(linear_sieve_is_prime(&sieve, spf));
        }
    }
    assert(prime_total == sieve.prime_count);
    assert(sieve.phi[360] == 96);
    assert(sieve.phi[399] == 216);
    return 0;
}
