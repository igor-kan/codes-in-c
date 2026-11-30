#include "interface.h"
#include <math.h>
#include <string.h>

void mtf_init_table(uint8_t* table) {
    for (int i = 0; i < MTF_TABLE_SIZE; ++i) {
        table[i] = (uint8_t)i;
    }
}

void mtf_encode(const uint8_t* input, size_t n, uint8_t* output) {
    uint8_t table[MTF_TABLE_SIZE];
    mtf_init_table(table);
    for (size_t i = 0; i < n; ++i) {
        const uint8_t value = input[i];
        int pos = 0;
        while (pos < MTF_TABLE_SIZE && table[pos] != value) {
            ++pos;
        }
        output[i] = (uint8_t)pos;
        for (int j = pos; j > 0; --j) {
            table[j] = table[j - 1];
        }
        table[0] = value;
    }
}

void mtf_decode(const uint8_t* input, size_t n, uint8_t* output) {
    uint8_t table[MTF_TABLE_SIZE];
    mtf_init_table(table);
    for (size_t i = 0; i < n; ++i) {
        const int pos = (int)input[i];
        const uint8_t value = table[pos];
        output[i] = value;
        for (int j = pos; j > 0; --j) {
            table[j] = table[j - 1];
        }
        table[0] = value;
    }
}

mtf_stats_t mtf_stats(const uint8_t* codes, size_t n) {
    mtf_stats_t stats;
    stats.code_count = (int32_t)n;
    stats.checksum = 2166136261u;
    for (size_t i = 0; i < n; ++i) {
        stats.checksum = (stats.checksum ^ (uint32_t)codes[i]) * 16777619u;
    }
    return stats;
}
