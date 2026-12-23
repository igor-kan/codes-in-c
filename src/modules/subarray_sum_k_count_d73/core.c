#include "interface.h"
#include <math.h>
#include <string.h>

#define SSK_D73_CAP 2048U

typedef struct {
    int64_t key;
    int64_t count;
    int used;
} ssk_d73_entry_t;

static uint32_t ssk_d73_hash(int64_t key) {
    uint64_t mixed = (uint64_t)key * 11400714819323198485ULL;
    mixed ^= mixed >> 29;
    return (uint32_t)(mixed % (uint64_t)SSK_D73_CAP);
}

subarray_sum_k_count_d73_report_t subarray_sum_k_count_d73_count(
    const int64_t* arr,
    size_t n,
    int64_t target) {
    subarray_sum_k_count_d73_report_t report = {0, (uint32_t)n, 1};
    if (arr == NULL) {
        if (n > 0U) report.valid = 0;
        return report;
    }
    if (n == 0U) return report;
    if (n >= SSK_D73_CAP / 2U) {
        report.valid = 0;
        return report;
    }
    ssk_d73_entry_t table[SSK_D73_CAP];
    memset(table, 0, sizeof(table));
    uint32_t slot = ssk_d73_hash(0);
    for (size_t step = 0U; step < SSK_D73_CAP; ++step) {
        uint32_t idx = (slot + (uint32_t)step) % SSK_D73_CAP;
        if (table[idx].used == 0) {
            table[idx].used = 1;
            table[idx].key = 0;
            table[idx].count = 1;
            break;
        }
    }
    int64_t prefix = 0;
    int64_t total = 0;
    for (size_t i = 0U; i < n; ++i) {
        prefix += arr[i];
        const int64_t needed = prefix - target;
        const uint32_t base = ssk_d73_hash(needed);
        for (size_t step = 0U; step < SSK_D73_CAP; ++step) {
            uint32_t idx = (base + (uint32_t)step) % SSK_D73_CAP;
            if (table[idx].used == 0) break;
            if (table[idx].key == needed) {
                total += table[idx].count;
                break;
            }
        }
        const uint32_t ins = ssk_d73_hash(prefix);
        for (size_t step = 0U; step < SSK_D73_CAP; ++step) {
            uint32_t idx = (ins + (uint32_t)step) % SSK_D73_CAP;
            if (table[idx].used == 0) {
                table[idx].used = 1;
                table[idx].key = prefix;
                table[idx].count = 1;
                break;
            }
            if (table[idx].key == prefix) {
                table[idx].count += 1;
                break;
            }
        }
    }
    report.count = total;
    return report;
}

int64_t subarray_sum_k_count_d73_bruteforce(const int64_t* arr, size_t n, int64_t target) {
    if (arr == NULL) return 0;
    int64_t total = 0;
    for (size_t i = 0U; i < n; ++i) {
        int64_t sum = 0;
        for (size_t j = i; j < n; ++j) {
            sum += arr[j];
            if (sum == target) ++total;
        }
    }
    return total;
}
