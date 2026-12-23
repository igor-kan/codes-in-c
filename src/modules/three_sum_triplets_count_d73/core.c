#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

static int three_sum_triplets_count_d73_cmp(const void* pa, const void* pb) {
    const int64_t a = *(const int64_t*)pa;
    const int64_t b = *(const int64_t*)pb;
    return (a > b) - (a < b);
}

three_sum_triplets_count_d73_report_t three_sum_triplets_count_d73_count(
    const int64_t* arr,
    size_t n,
    int64_t target) {
    three_sum_triplets_count_d73_report_t report = {0, (uint32_t)n, 1};
    if (arr == NULL) {
        if (n > 0U) report.valid = 0;
        return report;
    }
    if (n < 3U) return report;
    int64_t* sorted = (int64_t*)malloc(n * sizeof(int64_t));
    if (sorted == NULL) {
        report.valid = 0;
        return report;
    }
    memcpy(sorted, arr, n * sizeof(int64_t));
    qsort(sorted, n, sizeof(int64_t), three_sum_triplets_count_d73_cmp);
    int64_t total = 0;
    for (size_t i = 0U; i + 2U < n; ++i) {
        size_t left = i + 1U;
        size_t right = n - 1U;
        while (left < right) {
            const int64_t sum = sorted[i] + sorted[left] + sorted[right];
            if (sum < target) {
                ++left;
            } else if (sum > target) {
                --right;
            } else if (sorted[left] == sorted[right]) {
                const int64_t length = (int64_t)(right - left + 1U);
                total += length * (length - 1) / 2;
                break;
            } else {
                const int64_t lv = sorted[left];
                const int64_t rv = sorted[right];
                int64_t cl = 0;
                int64_t cr = 0;
                while (left <= right && sorted[left] == lv) {
                    ++cl;
                    ++left;
                }
                while (left <= right && sorted[right] == rv) {
                    ++cr;
                    --right;
                }
                total += cl * cr;
            }
        }
    }
    free(sorted);
    report.count = total;
    return report;
}

int64_t three_sum_triplets_count_d73_bruteforce(const int64_t* arr, size_t n, int64_t target) {
    if (arr == NULL || n < 3U) return 0;
    int64_t total = 0;
    for (size_t i = 0U; i + 2U < n; ++i) {
        for (size_t j = i + 1U; j + 1U < n; ++j) {
            for (size_t k = j + 1U; k < n; ++k) {
                if (arr[i] + arr[j] + arr[k] == target) ++total;
            }
        }
    }
    return total;
}
