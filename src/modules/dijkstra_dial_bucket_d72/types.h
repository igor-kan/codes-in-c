#ifndef DIJKSTRA_DIAL_BUCKET_D72_TYPES_H
#define DIJKSTRA_DIAL_BUCKET_D72_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define DIJKSTRA_DIAL_D72_MAX_VERTICES 64
#define DIJKSTRA_DIAL_D72_INF 1000000000
typedef struct {
    uint32_t n;
    uint32_t source;
    uint32_t settled;
    int32_t dist[DIJKSTRA_DIAL_D72_MAX_VERTICES];
    int valid;
} dijkstra_dial_bucket_d72_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} dijkstra_dial_bucket_d72_meta_t;

#endif /* DIJKSTRA_DIAL_BUCKET_D72_TYPES_H */
