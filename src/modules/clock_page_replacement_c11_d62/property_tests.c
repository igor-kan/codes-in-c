#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(clock_page_replacement_c11_d62_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    const int n = 40;
    uint32_t refs[40];
    uint64_t state = 424242;
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        refs[i] = (uint32_t)(state % 8);
    }
    for (size_t frames = 1; frames <= 5; ++frames) {
        clock_cache_t cache;
        clock_init(&cache, frames);
        const size_t faults = clock_run(&cache, refs, (size_t)n);
        uint32_t sim_pages[8];
        uint8_t sim_bit[8];
        size_t sim_used = 0;
        size_t sim_hand = 0;
        size_t sim_faults = 0;
        size_t sim_hits = 0;
        for (int i = 0; i < n; ++i) {
            size_t slot = (size_t)-1;
            for (size_t f = 0; f < sim_used; ++f) {
                if (sim_pages[f] == refs[i]) {
                    slot = f;
                    break;
                }
            }
            if (slot != (size_t)-1) {
                sim_bit[slot] = 1;
                sim_hits += 1;
                continue;
            }
            sim_faults += 1;
            if (sim_used < frames) {
                slot = sim_used;
                sim_used += 1;
            } else {
                while (sim_bit[sim_hand] != 0) {
                    sim_bit[sim_hand] = 0;
                    sim_hand = (sim_hand + 1) % frames;
                }
                slot = sim_hand;
                sim_hand = (sim_hand + 1) % frames;
            }
            sim_pages[slot] = refs[i];
            sim_bit[slot] = 1;
        }
        assert(faults == sim_faults);
        assert(cache.faults == sim_faults);
        assert(cache.hits == sim_hits);
        assert(cache.hits + cache.faults == (size_t)n);
        assert(faults >= frames && faults <= (size_t)n);
        for (size_t i = 0; i < cache.used; ++i) {
            assert(clock_contains(&cache, cache.pages[i]));
            for (size_t j = i + 1; j < cache.used; ++j) {
                assert(cache.pages[i] != cache.pages[j]);
            }
        }
        assert(clock_lru_faults(refs, (size_t)n, frames) >= frames);
        const uint32_t sequential[6] = {0, 1, 2, 3, 4, 5};
        assert(clock_lru_faults(sequential, 6, frames) == 6);
    }
    return 0;
}
