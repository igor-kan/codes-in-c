/*
 * tarjan_scc.c - Tarjan's Strongly Connected Components (SCC) algorithm.
 *
 * Performs a single DFS tracking discovery times `disc` and low-link values
 * `low` with an active recursion stack to identify all maximal SCCs in O(V+E).
 *
 * Time complexity: O(V + E).
 * Space complexity: O(V + E).
 */

#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int v_count;
    int e_count;
    int *head;
    int *to;
    int *next;
    int timer;
    int top;
    int scc_count;
    int *disc;
    int *low;
    int *stack;
    bool *on_stack;
    int *comp;
} TarjanCtx;

static void ctx_init(TarjanCtx *c, int v_count, int e_cap) {
    c->v_count = v_count;
    c->e_count = 0;
    c->timer = 0;
    c->top = 0;
    c->scc_count = 0;
    c->head = (int *)malloc((size_t)v_count * sizeof(int));
    c->to = (int *)malloc((size_t)e_cap * sizeof(int));
    c->next = (int *)malloc((size_t)e_cap * sizeof(int));
    c->disc = (int *)malloc((size_t)v_count * sizeof(int));
    c->low = (int *)malloc((size_t)v_count * sizeof(int));
    c->stack = (int *)malloc((size_t)v_count * sizeof(int));
    c->on_stack = (bool *)calloc((size_t)v_count, sizeof(bool));
    c->comp = (int *)malloc((size_t)v_count * sizeof(int));
    assert(c->head && c->to && c->next && c->disc && c->low && c->stack && c->on_stack && c->comp);
    for (int i = 0; i < v_count; i++) {
        c->head[i] = -1;
        c->disc[i] = -1;
        c->comp[i] = -1;
    }
}

static void ctx_add_edge(TarjanCtx *c, int u, int v) {
    int id = c->e_count++;
    c->to[id] = v;
    c->next[id] = c->head[u];
    c->head[u] = id;
}

static void dfs(TarjanCtx *c, int u) {
    c->disc[u] = c->low[u] = c->timer++;
    c->stack[c->top++] = u;
    c->on_stack[u] = true;

    for (int e = c->head[u]; e != -1; e = c->next[e]) {
        int v = c->to[e];
        if (c->disc[v] == -1) {
            dfs(c, v);
            if (c->low[v] < c->low[u]) {
                c->low[u] = c->low[v];
            }
        } else if (c->on_stack[v] && c->disc[v] < c->low[u]) {
            c->low[u] = c->disc[v];
        }
    }

    if (c->low[u] == c->disc[u]) {
        int id = c->scc_count++;
        for (;;) {
            int w = c->stack[--c->top];
            c->on_stack[w] = false;
            c->comp[w] = id;
            if (w == u) {
                break;
            }
        }
    }
}

static void ctx_free(TarjanCtx *c) {
    free(c->head);
    free(c->to);
    free(c->next);
    free(c->disc);
    free(c->low);
    free(c->stack);
    free(c->on_stack);
    free(c->comp);
}

int main(void) {
    TarjanCtx c;
    ctx_init(&c, 8, 20);
    /* SCCs: {0,1,2}, {3,4}, {5,6}, {7} */
    ctx_add_edge(&c, 0, 1);
    ctx_add_edge(&c, 1, 2);
    ctx_add_edge(&c, 2, 0);
    ctx_add_edge(&c, 1, 3);
    ctx_add_edge(&c, 3, 4);
    ctx_add_edge(&c, 4, 3);
    ctx_add_edge(&c, 4, 5);
    ctx_add_edge(&c, 5, 6);
    ctx_add_edge(&c, 6, 5);
    ctx_add_edge(&c, 6, 7);

    for (int i = 0; i < c.v_count; i++) {
        if (c.disc[i] == -1) {
            dfs(&c, i);
        }
    }

    assert(c.scc_count == 4);
    assert(c.comp[0] == c.comp[1] && c.comp[1] == c.comp[2]);
    assert(c.comp[3] == c.comp[4]);
    assert(c.comp[5] == c.comp[6]);
    assert(c.comp[0] != c.comp[3] && c.comp[3] != c.comp[5] && c.comp[5] != c.comp[7]);

    ctx_free(&c);
    printf("tarjan_scc: all tests passed\n");
    return 0;
}
