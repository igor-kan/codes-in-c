/*
 * min_heap_dary.c - 4-ary Min-Heap with decrease-key handle tracking.
 *
 * A d-ary heap (d=4) reduces tree height to log_4(n) and improves L1 cache
 * locality compared to binary heaps. Tracks item handles in a position array
 * to support O(log_4 n) decrease-key (ideal for Dijkstra / Prim).
 *
 * Time complexity: O(log_d n) push, decrease-key; O(d log_d n) pop.
 * Space complexity: O(cap).
 */

#include <assert.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#define HEAP_D 4U
#define NOT_IN_HEAP SIZE_MAX

typedef struct {
    size_t id;
    int64_t key;
} HeapItem;

typedef struct {
    size_t cap;
    size_t size;
    HeapItem *data;
    size_t *pos; /* Maps item id -> index in data[], or NOT_IN_HEAP. */
} DaryMinHeap;

static void heap_init(DaryMinHeap *h, size_t cap) {
    h->cap = cap;
    h->size = 0;
    h->data = (HeapItem *)malloc(cap * sizeof(HeapItem));
    h->pos = (size_t *)malloc(cap * sizeof(size_t));
    assert(h->data != NULL && h->pos != NULL);
    for (size_t i = 0; i < cap; i++) {
        h->pos[i] = NOT_IN_HEAP;
    }
}

static void heap_free(DaryMinHeap *h) {
    free(h->data);
    free(h->pos);
    h->data = NULL;
    h->pos = NULL;
    h->cap = 0;
    h->size = 0;
}

static void heap_swap(DaryMinHeap *h, size_t i, size_t j) {
    HeapItem tmp = h->data[i];
    h->data[i] = h->data[j];
    h->data[j] = tmp;
    h->pos[h->data[i].id] = i;
    h->pos[h->data[j].id] = j;
}

static void heap_sift_up(DaryMinHeap *h, size_t idx) {
    while (idx > 0) {
        size_t parent = (idx - 1) / HEAP_D;
        if (h->data[idx].key >= h->data[parent].key) {
            break;
        }
        heap_swap(h, idx, parent);
        idx = parent;
    }
}

static void heap_sift_down(DaryMinHeap *h, size_t idx) {
    for (;;) {
        size_t first = idx * HEAP_D + 1;
        if (first >= h->size) {
            break;
        }
        size_t smallest = first;
        size_t end = first + HEAP_D;
        if (end > h->size) {
            end = h->size;
        }
        for (size_t c = first + 1; c < end; c++) {
            if (h->data[c].key < h->data[smallest].key) {
                smallest = c;
            }
        }
        if (h->data[smallest].key >= h->data[idx].key) {
            break;
        }
        heap_swap(h, idx, smallest);
        idx = smallest;
    }
}

static void heap_push_or_decrease(DaryMinHeap *h, size_t id, int64_t key) {
    assert(id < h->cap);
    size_t idx = h->pos[id];
    if (idx == NOT_IN_HEAP) {
        idx = h->size++;
        h->data[idx].id = id;
        h->data[idx].key = key;
        h->pos[id] = idx;
        heap_sift_up(h, idx);
    } else if (key < h->data[idx].key) {
        h->data[idx].key = key;
        heap_sift_up(h, idx);
    }
}

static HeapItem heap_pop(DaryMinHeap *h) {
    assert(h->size > 0);
    HeapItem top = h->data[0];
    h->pos[top.id] = NOT_IN_HEAP;
    h->size--;
    if (h->size > 0) {
        h->data[0] = h->data[h->size];
        h->pos[h->data[0].id] = 0;
        heap_sift_down(h, 0);
    }
    return top;
}

int main(void) {
    enum { N = 200 };
    DaryMinHeap h;
    heap_init(&h, N);

    int64_t expected[N];
    uint64_t rng = 0x5EED1234ULL;
    for (size_t i = 0; i < N; i++) {
        rng = rng * 6364136223846793005ULL + 1442695040888963407ULL;
        int64_t k = (int64_t)(rng % 10000);
        expected[i] = k;
        heap_push_or_decrease(&h, i, k);
    }

    /* Perform random decrease-key operations. */
    for (int t = 0; t < 300; t++) {
        rng = rng * 6364136223846793005ULL + 1442695040888963407ULL;
        size_t id = (size_t)(rng % N);
        int64_t k = (int64_t)((rng >> 32) % 5000) - 2500;
        if (k < expected[id]) {
            expected[id] = k;
        }
        heap_push_or_decrease(&h, id, k);
    }

    /* Extract all items and confirm monotonic order and exact keys. */
    int64_t prev = INT64_MIN;
    size_t popped = 0;
    while (h.size > 0) {
        HeapItem it = heap_pop(&h);
        assert(it.key == expected[it.id]);
        assert(it.key >= prev);
        prev = it.key;
        popped++;
    }
    assert(popped == N);

    heap_free(&h);
    printf("min_heap_dary: all tests passed\n");
    return 0;
}
