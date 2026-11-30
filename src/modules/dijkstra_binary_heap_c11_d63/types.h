#ifndef DIJKSTRA_BINARY_HEAP_C11_D63_TYPES_H
#define DIJKSTRA_BINARY_HEAP_C11_D63_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define DIJKSTRA_MAX_V 64
#define DIJKSTRA_MAX_E 256

typedef struct {
    int32_t to;
    int64_t weight;
    int32_t next;
} dijkstra_edge_t;

typedef struct {
    dijkstra_edge_t edges[DIJKSTRA_MAX_E];
    int32_t head[DIJKSTRA_MAX_V];
    int32_t vertex_count;
    int32_t edge_count;
} dijkstra_graph_t;

typedef struct {
    int64_t dist[DIJKSTRA_MAX_V];
    int32_t parent[DIJKSTRA_MAX_V];
    bool reachable[DIJKSTRA_MAX_V];
} dijkstra_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} dijkstra_binary_heap_c11_d63_meta_t;

#endif /* DIJKSTRA_BINARY_HEAP_C11_D63_TYPES_H */
