#include "interface.h"
#include <math.h>
#include <string.h>

static void dijkstra_heap_push(int32_t* heap_v, int64_t* heap_d, int32_t* heap_n,
                               int32_t vertex, int64_t distance) {
    int32_t i = *heap_n;
    heap_v[i] = vertex;
    heap_d[i] = distance;
    ++(*heap_n);
    while (i > 0) {
        const int32_t parent = (i - 1) / 2;
        if (heap_d[parent] <= heap_d[i]) break;
        const int32_t tv = heap_v[parent];
        const int64_t td = heap_d[parent];
        heap_v[parent] = heap_v[i];
        heap_d[parent] = heap_d[i];
        heap_v[i] = tv;
        heap_d[i] = td;
        i = parent;
    }
}

static void dijkstra_heap_pop(int32_t* heap_v, int64_t* heap_d, int32_t* heap_n,
                              int32_t* out_vertex, int64_t* out_distance) {
    *out_vertex = heap_v[0];
    *out_distance = heap_d[0];
    --(*heap_n);
    if (*heap_n > 0) {
        heap_v[0] = heap_v[*heap_n];
        heap_d[0] = heap_d[*heap_n];
        int32_t i = 0;
        while (true) {
            const int32_t left = 2 * i + 1;
            const int32_t right = left + 1;
            int32_t best = i;
            if (left < *heap_n && heap_d[left] < heap_d[best]) best = left;
            if (right < *heap_n && heap_d[right] < heap_d[best]) best = right;
            if (best == i) break;
            const int32_t tv = heap_v[best];
            const int64_t td = heap_d[best];
            heap_v[best] = heap_v[i];
            heap_d[best] = heap_d[i];
            heap_v[i] = tv;
            heap_d[i] = td;
            i = best;
        }
    }
}

void dijkstra_init(dijkstra_graph_t* g, int32_t vertices) {
    if (g == NULL) return;
    if (vertices < 0) vertices = 0;
    if (vertices > DIJKSTRA_MAX_V) vertices = DIJKSTRA_MAX_V;
    g->vertex_count = vertices;
    g->edge_count = 0;
    for (int32_t i = 0; i < DIJKSTRA_MAX_V; ++i) g->head[i] = -1;
}

bool dijkstra_add_edge(dijkstra_graph_t* g, int32_t from, int32_t to, int64_t weight) {
    if (g == NULL || weight < 0) return false;
    if (from < 0 || from >= g->vertex_count) return false;
    if (to < 0 || to >= g->vertex_count) return false;
    if (g->edge_count >= DIJKSTRA_MAX_E) return false;
    const int32_t id = g->edge_count;
    g->edges[id].to = to;
    g->edges[id].weight = weight;
    g->edges[id].next = g->head[from];
    g->head[from] = id;
    g->edge_count = id + 1;
    return true;
}

dijkstra_result_t dijkstra_run(const dijkstra_graph_t* g, int32_t source) {
    const int64_t infinity = INT64_MAX / 4;
    dijkstra_result_t result;
    for (int32_t i = 0; i < DIJKSTRA_MAX_V; ++i) {
        result.dist[i] = infinity;
        result.parent[i] = -1;
        result.reachable[i] = false;
    }
    if (g == NULL || source < 0 || source >= g->vertex_count) return result;
    int32_t heap_v[DIJKSTRA_MAX_E];
    int64_t heap_d[DIJKSTRA_MAX_E];
    int32_t heap_n = 0;
    result.dist[source] = 0;
    result.reachable[source] = true;
    dijkstra_heap_push(heap_v, heap_d, &heap_n, source, 0);
    while (heap_n > 0) {
        int32_t u = -1;
        int64_t du = infinity;
        dijkstra_heap_pop(heap_v, heap_d, &heap_n, &u, &du);
        if (du != result.dist[u]) continue;
        int32_t edge = g->head[u];
        while (edge >= 0) {
            const int32_t v = g->edges[edge].to;
            const int64_t nd = du + g->edges[edge].weight;
            if (nd < result.dist[v]) {
                result.dist[v] = nd;
                result.parent[v] = u;
                result.reachable[v] = true;
                dijkstra_heap_push(heap_v, heap_d, &heap_n, v, nd);
            }
            edge = g->edges[edge].next;
        }
    }
    return result;
}
