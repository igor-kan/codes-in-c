#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

static size_t hashset_hash(int64_t key, size_t capacity) {
    uint64_t x = (uint64_t)key;
    x ^= x >> 33;
    x *= 18446744073709551557ULL;
    x ^= x >> 29;
    x *= 14029467366897019727ULL;
    x ^= x >> 32;
    return (size_t)(x % (uint64_t)capacity);
}

static int hashset_rehash(hashset_c11_d64_t* set, size_t new_capacity) {
    int64_t* new_keys = (int64_t*)calloc(new_capacity, sizeof(int64_t));
    unsigned char* new_occupied = (unsigned char*)calloc(new_capacity, sizeof(unsigned char));
    if (new_keys == NULL || new_occupied == NULL) {
        free(new_keys);
        free(new_occupied);
        return 0;
    }
    for (size_t i = 0; i < set->capacity; ++i) {
        if (set->occupied[i] == 0) continue;
        size_t slot = hashset_hash(set->keys[i], new_capacity);
        while (new_occupied[slot] != 0) {
            slot = (slot + 1) % new_capacity;
        }
        new_occupied[slot] = 1;
        new_keys[slot] = set->keys[i];
    }
    free(set->keys);
    free(set->occupied);
    set->keys = new_keys;
    set->occupied = new_occupied;
    set->capacity = new_capacity;
    return 1;
}

hashset_c11_d64_t* hashset_c11_create(size_t capacity) {
    if (capacity < 4) capacity = 4;
    hashset_c11_d64_t* set = (hashset_c11_d64_t*)malloc(sizeof(hashset_c11_d64_t));
    if (set == NULL) return NULL;
    set->keys = (int64_t*)calloc(capacity, sizeof(int64_t));
    set->occupied = (unsigned char*)calloc(capacity, sizeof(unsigned char));
    if (set->keys == NULL || set->occupied == NULL) {
        free(set->keys);
        free(set->occupied);
        free(set);
        return NULL;
    }
    set->capacity = capacity;
    set->size = 0;
    return set;
}

void hashset_c11_destroy(hashset_c11_d64_t* set) {
    if (set == NULL) return;
    free(set->keys);
    free(set->occupied);
    free(set);
}

int hashset_c11_insert(hashset_c11_d64_t* set, int64_t key) {
    if (set == NULL) return 0;
    if ((set->size + 1) * 10 >= set->capacity * 7) {
        if (hashset_rehash(set, set->capacity * 2) == 0) return 0;
    }
    size_t slot = hashset_hash(key, set->capacity);
    while (set->occupied[slot] != 0) {
        if (set->keys[slot] == key) return 1;
        slot = (slot + 1) % set->capacity;
    }
    set->occupied[slot] = 1;
    set->keys[slot] = key;
    ++set->size;
    return 1;
}

int hashset_c11_contains(const hashset_c11_d64_t* set, int64_t key) {
    if (set == NULL) return 0;
    size_t slot = hashset_hash(key, set->capacity);
    while (set->occupied[slot] != 0) {
        if (set->keys[slot] == key) return 1;
        slot = (slot + 1) % set->capacity;
    }
    return 0;
}

size_t hashset_c11_size(const hashset_c11_d64_t* set) {
    if (set == NULL) return 0;
    return set->size;
}
