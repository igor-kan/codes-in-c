#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} circular_queue_c11_d64_task_t;

static void* circular_queue_c11_d64_worker(void* raw) {
    circular_queue_c11_d64_task_t* t = (circular_queue_c11_d64_task_t*)raw;
    t->out = circular_queue_c11_d64_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t circular_queue_c11_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    circular_queue_c11_d64_task_t ta = {a, na, 0};
    circular_queue_c11_d64_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, circular_queue_c11_d64_worker, &ta);
    pthread_create(&th2, NULL, circular_queue_c11_d64_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
