#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(clock_page_replacement_c11_d62_validate_len(1) == CLOCK_PAGE_REPLACEMENT_C11_D62_OK);
    clock_cache_t cache;
    clock_init(&cache, 3);
    const uint32_t same[4] = {1, 1, 1, 1};
    assert(clock_run(&cache, same, 4) == 1);
    assert(cache.hits == 3 && clock_contains(&cache, 1));
    clock_init(&cache, 1);
    const uint32_t flip[4] = {0, 1, 0, 1};
    assert(clock_run(&cache, flip, 4) == 4);
    assert(cache.hits == 0 && clock_contains(&cache, 1));
    clock_init(&cache, 4);
    const uint32_t warm[8] = {0, 1, 2, 3, 0, 1, 2, 3};
    assert(clock_run(&cache, warm, 8) == 4);
    assert(cache.hits == 4 && cache.faults == 4);
    clock_init(&cache, 2);
    const uint32_t loop[6] = {0, 1, 2, 0, 1, 2};
    assert(clock_run(&cache, loop, 6) == 6);
    assert(cache.hits == 0);
    clock_init(&cache, 2);
    bool fault = false;
    assert(clock_access(&cache, 7, &fault) && fault);
    assert(!clock_access(&cache, 7, &fault) && !fault);
    assert(cache.faults == 1 && cache.hits == 1);
    clock_init(&cache, 0);
    assert(clock_run(&cache, loop, 6) == 6);
    clock_init(&cache, 3);
    assert(clock_run(&cache, loop, 0) == 0);
    assert(clock_lru_faults(warm, 8, 4) == 4);
    assert(clock_lru_faults(loop, 6, 2) == 6);
    assert(clock_lru_faults(loop, 6, 0) == 6);
    clock_init(&cache, 100);
    assert(cache.frames == (size_t)CLOCK_MAX_FRAMES);
    assert(clock_page_replacement_c11_d62_verify_guard(true) == CLOCK_PAGE_REPLACEMENT_C11_D62_OK);
    return 0;
}
