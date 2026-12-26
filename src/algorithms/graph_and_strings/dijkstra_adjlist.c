/*
 * dijkstra_adjlist.c - Dijkstra's shortest paths on a weighted directed graph.
 *
 * Uses a forward-star (linked-index) adjacency list and a binary min-heap
 * with lazy stale-entry skipping. Assumes non-negative edge weights.
 *
 * Time complexity: O((V + E) log V).
 * Space complexity: O(V + E).
 */

#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#define DIST_INF (INT64_MAX / 4)

typedef struct {
    int *head;
    int *to;
    int *next;
    int64_t *weight;
    int v_count;
    int e_count;
    int e_cap;
} Graph;

typedef struct {
    int v;
    int64_t dist;
} HeapNode;

typedef struct {
    HeapNode *data;
    int size;
    int cap;
} MinHeap;

static void graph_init(Graph *g, int v_count, int e_cap) {
    g->v_count = v_count;
    g->e_count = 0;
    g->e_cap = e_cap;
    g->head = (int *)malloc((size_t)v_count * sizeof(int));
    g->to = (int *)malloc((size_t)e_cap * sizeof(int));
    g->next = (int *)malloc((size_t)e_cap * sizeof(int));
    g->weight = (int64_t *)malloc((size_t)e_cap * sizeof(int64_t));
    assert(g->head && g->to && g->next && g->weight);
    for (int i = 0; i < v_count; i++) {
        g->head[i] = -1;
    }
}

static void graph_add_edge(Graph *g, int u, int v, int64_t w) {
    assert(u >= 0 && u < g->v_count && v >= 0 && v < g->v_count && w >= 0);
    assert(g->e_count < g->e_cap);
    int id = g->e_count++;
    g->to[id] = v;
    g->weight[id] = w;
    g->next[id] = g->head[u];
    g->head[u] = id;
}

static void graph_free(Graph *g) {
    free(g->head);
    free(g->to);
    free(g->next);
    free(g->weight);
}

static void heap_push(MinHeap *h, int v, int64_t dist) {
    assert(h->size < h->cap);
    int i = h->size++;
    h->data[i].v = v;
    h->data[i].dist = dist;
    while (i > 0) {
        int p = (i - 1) / 2;
        if (h->data[i].dist >= h->data[p].dist) break;
        HeapNode tmp = h->data[i];
        h->data[i] = h->data[p];
        h->data[p] = tmp;
        i = p;
    }
}

static HeapNode heap_pop(MinHeap *h) {
    assert(h->size > 0);
    HeapNode top = h->data[0];
    h->data[0] = h->data[--h->size];
    int i = 0;
    for (;;) {
        int l = i * 2 + 1, r = i * 2 + 2, best = i;
        if (l < h->size && h->data[l].dist < h->data[best].dist) best = l;
        if (r < h->size && h->data[r].dist < h->data[best].dist) best = r;
        if (best == i) break;
        HeapNode tmp = h->data[i];
        h->data[i] = h->data[best];
        h->data[best] = tmp;
        i = best;
    }
    return top;
}

static void dijkstra(const Graph *g, int src, int64_t *dist) {
    for (int i = 0; i < g->v_count; i++) {
        dist[i] = DIST_INF;
    }
    MinHeap h;
    h.cap = g->e_count + g->v_count + 1;
    h.size = 0;
    h.data = (HeapNode *)malloc((size_t)h.cap * sizeof(HeapNode));
    assert(h.data != NULL);

    dist[src] = 0;
    heap_push(&h, src, 0);

    while (h.size > 0) {
        HeapNode cur = heap_pop(&h);
        if (cur.dist != dist[cur.v]) {
            continue;
        }
        for (int e = g->head[cur.v]; e != -1; e = g->next[e]) {
            int nv = g->to[e];
            int64_t nd = cur.dist + g->weight[e];
            if (nd < dist[nv]) {
                dist[nv] = nd;
                heap_push(&h, nv, nd);
            }
        }
    }
    free(h.data);
}

int main(void) {
    Graph g;
    graph_init(&g, 6, 16);
    graph_add_edge(&g, 0, 1, 7);
    graph_add_edge(&g, 0, 2, 9);
    graph_add_edge(&g, 0, 5, 14);
    graph_add_edge(&g, 1, 2, 10);
    graph_add_edge(&g, 1, 3, 15);
    graph_add_edge(&g, 2, 3, 11);
    graph_add_edge(&g, 2, 5, 2);
    graph_add_edge(&g, 3, 4, 6);
    graph_add_edge(&g, 5, 4, 9);

    int64_t dist[6];
    dijkstra(&g, 0, dist);
    assert(dist[0] == 0);
    assert(dist[1] == 7);
    assert(dist[2] == 9);
    assert(dist[3] == 20);
    assert(dist[4] == 20);
    assert(dist[5] == 11);

    graph_free(&g);
    printf("dijkstra_adjlist: all tests passed\n");
    return 0;
}
