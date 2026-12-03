#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} farey_sequence_c11_d65_task_t;

static void* farey_sequence_c11_d65_worker(void* raw) {
    farey_sequence_c11_d65_task_t* t = (farey_sequence_c11_d65_task_t*)raw;
    t->out = farey_sequence_c11_d65_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t farey_sequence_c11_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    farey_sequence_c11_d65_task_t ta = {a, na, 0};
    farey_sequence_c11_d65_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, farey_sequence_c11_d65_worker, &ta);
    pthread_create(&th2, NULL, farey_sequence_c11_d65_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
