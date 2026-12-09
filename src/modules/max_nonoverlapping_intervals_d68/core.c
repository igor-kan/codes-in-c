#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

static void max_nonoverlapping_intervals_d68_order(const int64_t* start, const int64_t* finish, size_t n, size_t* order) {
    for (size_t i = 0; i < n; ++i) order[i] = i;
    for (size_t i = 1; i < n; ++i) {
        size_t key = order[i];
        size_t j = i;
        while (j > 0 &&
               (finish[order[j - 1]] > finish[key] ||
                (finish[order[j - 1]] == finish[key] && start[order[j - 1]] > start[key]))) {
            order[j] = order[j - 1];
            --j;
        }
        order[j] = key;
    }
}

size_t max_nonoverlapping_intervals_d68_run(const int64_t* start, const int64_t* finish, size_t n) {
    if (start == NULL || finish == NULL || n == 0) return 0;
    size_t* order = (size_t*)malloc(n * sizeof(size_t));
    if (order == NULL) return 0;
    max_nonoverlapping_intervals_d68_order(start, finish, n, order);
    size_t count = 0;
    int have_last = 0;
    int64_t last_finish = 0;
    for (size_t i = 0; i < n; ++i) {
        size_t index = order[i];
        if (!have_last || start[index] >= last_finish) {
            ++count;
            last_finish = finish[index];
            have_last = 1;
        }
    }
    free(order);
    return count;
}

size_t max_nonoverlapping_intervals_d68_dp(const int64_t* start, const int64_t* finish, size_t n) {
    if (start == NULL || finish == NULL || n == 0) return 0;
    size_t* order = (size_t*)malloc(n * sizeof(size_t));
    size_t* best = (size_t*)malloc(n * sizeof(size_t));
    if (order == NULL || best == NULL) {
        free(order);
        free(best);
        return 0;
    }
    max_nonoverlapping_intervals_d68_order(start, finish, n, order);
    size_t answer = 0;
    for (size_t i = 0; i < n; ++i) {
        size_t length = 1;
        for (size_t j = 0; j < i; ++j) {
            if (finish[order[j]] <= start[order[i]] && best[j] + 1 > length) {
                length = best[j] + 1;
            }
        }
        best[i] = length;
        if (length > answer) answer = length;
    }
    free(order);
    free(best);
    return answer;
}
