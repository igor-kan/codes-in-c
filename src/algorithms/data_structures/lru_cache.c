/*
 * lru_cache.c - O(1) Least Recently Used (LRU) Cache.
 *
 * Combines a fixed-size intrusive doubly linked list (tracking recency order)
 * with an open-addressed hash table (linear probing with tombstones) mapping
 * integer keys to node slots.
 *
 * Time complexity: O(1) average for get and put.
 * Space complexity: O(capacity).
 */

#include <assert.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#define SLOT_EMPTY (-1)
#define SLOT_TOMBSTONE (-2)

typedef struct {
    int64_t key;
    int64_t value;
    int prev;
    int next;
    bool active;
} LruNode;

typedef struct {
    size_t cap;
    size_t count;
    size_t table_cap;
    int head; /* Most recently used. */
    int tail; /* Least recently used. */
    LruNode *nodes;
    int *table;
    int free_top;
    int *free_stack;
} LruCache;

static uint64_t hash_key(int64_t k) {
    uint64_t x = (uint64_t)k;
    x = (x ^ (x >> 30)) * 0xBF58476D1CE4E5B9ULL;
    x = (x ^ (x >> 27)) * 0x94D049BB133111EBULL;
    return x ^ (x >> 31);
}

static void lru_init(LruCache *c, size_t cap) {
    assert(cap > 0);
    c->cap = cap;
    c->count = 0;
    size_t tcap = 1;
    while (tcap < cap * 4) {
        tcap <<= 1;
    }
    c->table_cap = tcap;
    c->head = -1;
    c->tail = -1;
    c->nodes = (LruNode *)calloc(cap, sizeof(LruNode));
    c->table = (int *)malloc(tcap * sizeof(int));
    c->free_stack = (int *)malloc(cap * sizeof(int));
    assert(c->nodes && c->table && c->free_stack);
    for (size_t i = 0; i < tcap; i++) {
        c->table[i] = SLOT_EMPTY;
    }
    for (size_t i = 0; i < cap; i++) {
        c->free_stack[i] = (int)(cap - 1 - i);
    }
    c->free_top = (int)cap;
}

static void lru_free(LruCache *c) {
    free(c->nodes);
    free(c->table);
    free(c->free_stack);
    c->nodes = NULL;
    c->table = NULL;
    c->free_stack = NULL;
}

static void list_remove(LruCache *c, int idx) {
    LruNode *n = &c->nodes[idx];
    if (n->prev != -1) {
        c->nodes[n->prev].next = n->next;
    } else {
        c->head = n->next;
    }
    if (n->next != -1) {
        c->nodes[n->next].prev = n->prev;
    } else {
        c->tail = n->prev;
    }
    n->prev = -1;
    n->next = -1;
}

static void list_push_front(LruCache *c, int idx) {
    LruNode *n = &c->nodes[idx];
    n->prev = -1;
    n->next = c->head;
    if (c->head != -1) {
        c->nodes[c->head].prev = idx;
    } else {
        c->tail = idx;
    }
    c->head = idx;
}

static int table_find(const LruCache *c, int64_t key, size_t *out_slot) {
    size_t mask = c->table_cap - 1;
    size_t pos = (size_t)hash_key(key) & mask;
    size_t first_tomb = SIZE_MAX;
    for (;;) {
        int entry = c->table[pos];
        if (entry == SLOT_EMPTY) {
            if (out_slot) {
                *out_slot = (first_tomb != SIZE_MAX) ? first_tomb : pos;
            }
            return -1;
        }
        if (entry == SLOT_TOMBSTONE) {
            if (first_tomb == SIZE_MAX) {
                first_tomb = pos;
            }
        } else if (c->nodes[entry].key == key) {
            if (out_slot) {
                *out_slot = pos;
            }
            return entry;
        }
        pos = (pos + 1) & mask;
    }
}

static bool lru_get(LruCache *c, int64_t key, int64_t *out_val) {
    int idx = table_find(c, key, NULL);
    if (idx < 0) {
        return false;
    }
    if (idx != c->head) {
        list_remove(c, idx);
        list_push_front(c, idx);
    }
    if (out_val) {
        *out_val = c->nodes[idx].value;
    }
    return true;
}

static void lru_put(LruCache *c, int64_t key, int64_t value) {
    size_t slot = 0;
    int idx = table_find(c, key, &slot);
    if (idx >= 0) {
        c->nodes[idx].value = value;
        if (idx != c->head) {
            list_remove(c, idx);
            list_push_front(c, idx);
        }
        return;
    }

    if (c->count == c->cap) {
        /* Evict LRU tail. */
        int victim = c->tail;
        size_t vslot = 0;
        int found = table_find(c, c->nodes[victim].key, &vslot);
        assert(found == victim);
        c->table[vslot] = SLOT_TOMBSTONE;
        list_remove(c, victim);
        c->nodes[victim].active = false;
        c->free_stack[c->free_top++] = victim;
        c->count--;
        /* Re-probe insert slot in case eviction freed an earlier slot. */
        (void)table_find(c, key, &slot);
    }

    int nidx = c->free_stack[--c->free_top];
    c->nodes[nidx].key = key;
    c->nodes[nidx].value = value;
    c->nodes[nidx].active = true;
    c->table[slot] = nidx;
    list_push_front(c, nidx);
    c->count++;
}

int main(void) {
    LruCache c;
    lru_init(&c, 3);

    int64_t v = 0;
    lru_put(&c, 1, 10);
    lru_put(&c, 2, 20);
    lru_put(&c, 3, 30);
    assert(lru_get(&c, 1, &v) && v == 10); /* Order: 1, 3, 2 */
    lru_put(&c, 4, 40);                    /* Evicts 2 */
    assert(!lru_get(&c, 2, &v));
    assert(lru_get(&c, 3, &v) && v == 30); /* Order: 3, 4, 1 */
    lru_put(&c, 5, 50);                    /* Evicts 1 */
    assert(!lru_get(&c, 1, &v));
    assert(lru_get(&c, 4, &v) && v == 40);
    assert(lru_get(&c, 5, &v) && v == 50);
    lru_put(&c, 4, 400);                   /* Update existing */
    assert(lru_get(&c, 4, &v) && v == 400);
    assert(c.count == 3);

    lru_free(&c);
    printf("lru_cache: all tests passed\n");
    return 0;
}
