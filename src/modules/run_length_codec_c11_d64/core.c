#include "interface.h"
#include <math.h>
#include <string.h>

size_t rle_encode(const unsigned char* input, size_t input_len,
                  rle_run_c11_d64_t* out_runs, size_t out_capacity) {
    if (input == NULL || input_len == 0) return 0;
    size_t run_count = 0;
    size_t i = 0;
    while (i < input_len) {
        size_t j = i + 1;
        while (j < input_len && input[j] == input[i]) {
            ++j;
        }
        if (run_count < out_capacity && out_runs != NULL) {
            out_runs[run_count].value = input[i];
            out_runs[run_count].count = (uint32_t)(j - i);
            ++run_count;
        }
        i = j;
    }
    return run_count;
}

size_t rle_decode(const rle_run_c11_d64_t* runs, size_t run_count,
                  unsigned char* out_bytes, size_t out_capacity) {
    if (runs == NULL || run_count == 0) return 0;
    size_t written = 0;
    for (size_t r = 0; r < run_count; ++r) {
        for (uint32_t k = 0; k < runs[r].count; ++k) {
            if (written >= out_capacity || out_bytes == NULL) return written;
            out_bytes[written] = runs[r].value;
            ++written;
        }
    }
    return written;
}
