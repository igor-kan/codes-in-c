#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

josephus_survivor_d67_result_t josephus_survivor_d67_run(int32_t n, int32_t k) {
    josephus_survivor_d67_result_t result = {-1, n, k};
    if (n <= 0 || k <= 0) return result;
    int32_t survivor = 0;
    for (int32_t i = 2; i <= n; ++i) {
        survivor = (int32_t)(((int64_t)survivor + (int64_t)k) % (int64_t)i);
    }
    result.survivor = survivor;
    return result;
}

josephus_survivor_d67_result_t josephus_survivor_d67_simulate(int32_t n, int32_t k) {
    josephus_survivor_d67_result_t result = {-1, n, k};
    if (n <= 0 || k <= 0) return result;
    int32_t* people = (int32_t*)malloc((size_t)n * sizeof(int32_t));
    if (people == NULL) return result;
    for (int32_t i = 0; i < n; ++i) people[i] = i;
    int32_t size = n;
    int32_t index = 0;
    while (size > 1) {
        index = (int32_t)(((int64_t)index + (int64_t)k - 1) % (int64_t)size);
        for (int32_t j = index; j < size - 1; ++j) people[j] = people[j + 1];
        --size;
        if (index == size) index = 0;
    }
    result.survivor = people[0];
    free(people);
    return result;
}
