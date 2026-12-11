#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} binary_search_rotated_d69_task_t;

static void* binary_search_rotated_d69_worker(void* raw) {
    binary_search_rotated_d69_task_t* t = (binary_search_rotated_d69_task_t*)raw;
    t->out = binary_search_rotated_d69_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t binary_search_rotated_d69_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    binary_search_rotated_d69_task_t ta = {a, na, 0};
    binary_search_rotated_d69_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, binary_search_rotated_d69_worker, &ta);
    pthread_create(&th2, NULL, binary_search_rotated_d69_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
