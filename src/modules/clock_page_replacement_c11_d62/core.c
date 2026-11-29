#include "interface.h"
#include <math.h>
#include <string.h>

void clock_init(clock_cache_t* cache, size_t frames) {
    if (cache == NULL) return;
    if (frames > (size_t)CLOCK_MAX_FRAMES) frames = (size_t)CLOCK_MAX_FRAMES;
    cache->frames = frames;
    cache->hand = 0;
    cache->used = 0;
    cache->faults = 0;
    cache->hits = 0;
    for (size_t i = 0; i < (size_t)CLOCK_MAX_FRAMES; ++i) {
        cache->pages[i] = 0;
        cache->ref_bit[i] = 0;
    }
}

bool clock_access(clock_cache_t* cache, uint32_t page, bool* fault_out) {
    bool fault = false;
    if (cache == NULL) {
        if (fault_out != NULL) *fault_out = true;
        return true;
    }
    if (cache->frames == 0) {
        cache->faults += 1;
        if (fault_out != NULL) *fault_out = true;
        return true;
    }
    size_t slot = (size_t)-1;
    for (size_t i = 0; i < cache->used; ++i) {
        if (cache->pages[i] == page) {
            slot = i;
            break;
        }
    }
    if (slot != (size_t)-1) {
        cache->ref_bit[slot] = 1;
        cache->hits += 1;
    } else {
        fault = true;
        cache->faults += 1;
        if (cache->used < cache->frames) {
            slot = cache->used;
            cache->used += 1;
        } else {
            for (;;) {
                if (cache->ref_bit[cache->hand] == 0) {
                    slot = cache->hand;
                    break;
                }
                cache->ref_bit[cache->hand] = 0;
                cache->hand = (cache->hand + 1) % cache->frames;
            }
            cache->hand = (cache->hand + 1) % cache->frames;
        }
        cache->pages[slot] = page;
        cache->ref_bit[slot] = 1;
    }
    if (fault_out != NULL) *fault_out = fault;
    return fault;
}

size_t clock_run(clock_cache_t* cache, const uint32_t* refs, size_t n) {
    if (cache == NULL || (refs == NULL && n > 0)) return 0;
    for (size_t i = 0; i < n; ++i) {
        (void)clock_access(cache, refs[i], NULL);
    }
    return cache->faults;
}

bool clock_contains(const clock_cache_t* cache, uint32_t page) {
    if (cache == NULL) return false;
    for (size_t i = 0; i < cache->used; ++i) {
        if (cache->pages[i] == page) return true;
    }
    return false;
}

size_t clock_lru_faults(const uint32_t* refs, size_t n, size_t frames) {
    if (refs == NULL || n == 0) return 0;
    if (frames > (size_t)CLOCK_MAX_FRAMES) frames = (size_t)CLOCK_MAX_FRAMES;
    if (frames == 0) return n;
    uint32_t cache[CLOCK_MAX_FRAMES];
    size_t stamp[CLOCK_MAX_FRAMES];
    size_t used = 0;
    size_t tick = 0;
    size_t faults = 0;
    for (size_t i = 0; i < n; ++i) {
        size_t slot = (size_t)-1;
        for (size_t f = 0; f < used; ++f) {
            if (cache[f] == refs[i]) {
                slot = f;
                break;
            }
        }
        if (slot != (size_t)-1) {
            stamp[slot] = tick;
            tick += 1;
            continue;
        }
        faults += 1;
        if (used < frames) {
            slot = used;
            used += 1;
        } else {
            slot = 0;
            for (size_t f = 1; f < used; ++f) {
                if (stamp[f] < stamp[slot]) slot = f;
            }
        }
        cache[slot] = refs[i];
        stamp[slot] = tick;
        tick += 1;
    }
    return faults;
}
