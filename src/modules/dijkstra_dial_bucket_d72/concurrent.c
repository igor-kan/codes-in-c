#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} dijkstra_dial_bucket_d72_task_t;

static void* dijkstra_dial_bucket_d72_worker(void* raw) {
    dijkstra_dial_bucket_d72_task_t* t = (dijkstra_dial_bucket_d72_task_t*)raw;
    t->out = dijkstra_dial_bucket_d72_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t dijkstra_dial_bucket_d72_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    dijkstra_dial_bucket_d72_task_t ta = {a, na, 0};
    dijkstra_dial_bucket_d72_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, dijkstra_dial_bucket_d72_worker, &ta);
    pthread_create(&th2, NULL, dijkstra_dial_bucket_d72_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
