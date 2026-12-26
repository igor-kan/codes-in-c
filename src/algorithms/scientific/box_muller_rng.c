/*
 * box_muller_rng.c - xoshiro256** PRNG paired with Box-Muller Gaussian sampler.
 *
 * Uses SplitMix64 to seed a 256-bit xoshiro256** generator, converting uniform
 * doubles in (0, 1] into independent standard normal pairs via the polar
 * Box-Muller transform. Verifies empirical mean and variance.
 *
 * Time complexity: O(1) per sample.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>

#define ALGO_PI 3.14159265358979323846

typedef struct {
    uint64_t s[4];
} Xoshiro256ss;

static uint64_t rotl(uint64_t x, unsigned k) {
    return (x << k) | (x >> (64U - k));
}

static uint64_t splitmix64(uint64_t *x) {
    uint64_t z = (*x += 0x9E3779B97F4A7C15ULL);
    z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ULL;
    z = (z ^ (z >> 27)) * 0x94D049BB133111EBULL;
    return z ^ (z >> 31);
}

static void rng_seed(Xoshiro256ss *rng, uint64_t seed) {
    for (int i = 0; i < 4; i++) {
        rng->s[i] = splitmix64(&seed);
    }
}

static uint64_t rng_next_u64(Xoshiro256ss *rng) {
    uint64_t result = rotl(rng->s[1] * 5ULL, 7U) * 9ULL;
    uint64_t t = rng->s[1] << 17;
    rng->s[2] ^= rng->s[0];
    rng->s[3] ^= rng->s[1];
    rng->s[1] ^= rng->s[2];
    rng->s[0] ^= rng->s[3];
    rng->s[2] ^= t;
    rng->s[3] = rotl(rng->s[3], 45U);
    return result;
}

/* Uniform in (0, 1] suitable for log(). */
static double rng_uniform_pos(Xoshiro256ss *rng) {
    uint64_t u = rng_next_u64(rng) >> 11;
    return ((double)u + 1.0) * (1.0 / 9007199254740993.0);
}

static void box_muller_pair(Xoshiro256ss *rng, double *z0, double *z1) {
    double u1 = rng_uniform_pos(rng);
    double u2 = rng_uniform_pos(rng);
    double mag = sqrt(-2.0 * log(u1));
    double ang = 2.0 * ALGO_PI * u2;
    *z0 = mag * cos(ang);
    *z1 = mag * sin(ang);
}

int main(void) {
    Xoshiro256ss rng;
    rng_seed(&rng, 20261226ULL);

    const int pairs = 25000;
    const int n = pairs * 2;
    double mean = 0.0, m2 = 0.0;
    int count = 0;

    for (int i = 0; i < pairs; i++) {
        double z0 = 0.0, z1 = 0.0;
        box_muller_pair(&rng, &z0, &z1);
        double vals[2] = {z0, z1};
        for (int j = 0; j < 2; j++) {
            count++;
            double d = vals[j] - mean;
            mean += d / count;
            m2 += d * (vals[j] - mean);
        }
    }
    double var = m2 / (n - 1);
    assert(fabs(mean) < 0.03);
    assert(fabs(var - 1.0) < 0.04);

    printf("box_muller_rng: all tests passed (mean=%.4f, var=%.4f)\n", mean, var);
    return 0;
}
