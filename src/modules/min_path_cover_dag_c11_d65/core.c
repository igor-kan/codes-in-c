#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

static int min_path_cover_try(int u, const unsigned char* adj, int n,
                              int* right_match, unsigned char* visited) {
    for (int v = 0; v < n; ++v) {
        const size_t slot = (size_t)u * (size_t)n + (size_t)v;
        if (adj[slot] == 0 || visited[v] != 0) continue;
        visited[v] = 1;
        if (right_match[v] < 0 ||
            min_path_cover_try(right_match[v], adj, n, right_match, visited) != 0) {
            right_match[v] = u;
            return 1;
        }
    }
    return 0;
}

static void min_path_cover_release(min_path_cover_c11_d65_t* result) {
    if (result == NULL) return;
    free(result->left_match);
    free(result->right_match);
    free(result);
}

min_path_cover_c11_d65_t* min_path_cover_solve(int n,
                                               const int* edge_u,
                                               const int* edge_v,
                                               size_t edge_count) {
    if (n < 0) return NULL;
    min_path_cover_c11_d65_t* result =
        (min_path_cover_c11_d65_t*)malloc(sizeof(min_path_cover_c11_d65_t));
    if (result == NULL) return NULL;
    result->vertex_count = n;
    result->path_count = 0;
    result->left_match = NULL;
    result->right_match = NULL;
    if (n == 0) return result;
    result->left_match = (int*)malloc((size_t)n * sizeof(int));
    result->right_match = (int*)malloc((size_t)n * sizeof(int));
    unsigned char* adj = (unsigned char*)calloc((size_t)n * (size_t)n,
                                                sizeof(unsigned char));
    unsigned char* visited = (unsigned char*)malloc((size_t)n * sizeof(unsigned char));
    if (result->left_match == NULL || result->right_match == NULL ||
        adj == NULL || visited == NULL) {
        free(adj);
        free(visited);
        min_path_cover_release(result);
        return NULL;
    }
    for (int i = 0; i < n; ++i) {
        result->left_match[i] = -1;
        result->right_match[i] = -1;
    }
    if (edge_count > 0 && (edge_u == NULL || edge_v == NULL)) {
        free(adj);
        free(visited);
        min_path_cover_release(result);
        return NULL;
    }
    for (size_t e = 0; e < edge_count; ++e) {
        const int u = edge_u[e];
        const int v = edge_v[e];
        if (u < 0 || v < 0 || u >= n || v >= n || u == v) {
            free(adj);
            free(visited);
            min_path_cover_release(result);
            return NULL;
        }
        adj[(size_t)u * (size_t)n + (size_t)v] = 1;
    }
    int matching = 0;
    for (int u = 0; u < n; ++u) {
        for (int i = 0; i < n; ++i) visited[i] = 0;
        if (min_path_cover_try(u, adj, n, result->right_match, visited) != 0) {
            ++matching;
        }
    }
    for (int v = 0; v < n; ++v) {
        if (result->right_match[v] >= 0) {
            result->left_match[result->right_match[v]] = v;
        }
    }
    result->path_count = n - matching;
    free(adj);
    free(visited);
    return result;
}

void min_path_cover_free(min_path_cover_c11_d65_t* result) {
    min_path_cover_release(result);
}
