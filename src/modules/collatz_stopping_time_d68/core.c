#include "interface.h"
#include <math.h>
#include <string.h>

collatz_stopping_time_d68_result_t collatz_stopping_time_d68_run(uint64_t n) {
    collatz_stopping_time_d68_result_t result = {0, 0};
    if (n == 0) return result;
    result.peak = n;
    uint64_t current = n;
    while (current != 1) {
        if ((current & 1ULL) == 0ULL) {
            current >>= 1;
        } else {
            current = 3ULL * current + 1ULL;
        }
        if (current > result.peak) result.peak = current;
        ++result.steps;
    }
    return result;
}

uint64_t collatz_stopping_time_d68_bruteforce(uint64_t n) {
    if (n == 0) return 0;
    uint64_t steps = 0;
    uint64_t current = n;
    while (current != 1) {
        current = ((current & 1ULL) == 0ULL) ? (current >> 1) : (3ULL * current + 1ULL);
        ++steps;
    }
    return steps;
}
