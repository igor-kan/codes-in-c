#include "interface.h"
#include <math.h>
#include <string.h>

majority_vote_boyer_moore_d67_result_t majority_vote_boyer_moore_d67_run(const int32_t* values, size_t n) {
    majority_vote_boyer_moore_d67_result_t result = {-1, 0, false};
    if (values == NULL || n == 0) return result;
    int32_t candidate = values[0];
    int64_t balance = 0;
    for (size_t i = 0; i < n; ++i) {
        if (balance == 0) {
            candidate = values[i];
            balance = 1;
        } else if (values[i] == candidate) {
            ++balance;
        } else {
            --balance;
        }
    }
    size_t count = 0;
    for (size_t i = 0; i < n; ++i) {
        if (values[i] == candidate) ++count;
    }
    result.value = candidate;
    result.count = count;
    result.has_majority = (count > n / 2);
    return result;
}

int32_t majority_vote_boyer_moore_d67_bruteforce(const int32_t* values, size_t n) {
    if (values == NULL) return -1;
    for (size_t i = 0; i < n; ++i) {
        size_t count = 0;
        for (size_t j = 0; j < n; ++j) {
            if (values[j] == values[i]) ++count;
        }
        if (count > n / 2) return values[i];
    }
    return -1;
}
