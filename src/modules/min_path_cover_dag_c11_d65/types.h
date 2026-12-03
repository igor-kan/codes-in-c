#ifndef MIN_PATH_COVER_DAG_C11_D65_TYPES_H
#define MIN_PATH_COVER_DAG_C11_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int vertex_count;
    int path_count;
    int* left_match;
    int* right_match;
} min_path_cover_c11_d65_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} min_path_cover_dag_c11_d65_meta_t;

#endif /* MIN_PATH_COVER_DAG_C11_D65_TYPES_H */
