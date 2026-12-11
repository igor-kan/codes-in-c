#ifndef IS_ANAGRAM_COUNTS_D69_TYPES_H
#define IS_ANAGRAM_COUNTS_D69_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t matched;
    int is_anagram;
} is_anagram_counts_d69_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} is_anagram_counts_d69_meta_t;

#endif /* IS_ANAGRAM_COUNTS_D69_TYPES_H */
