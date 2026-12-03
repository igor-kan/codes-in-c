#ifndef LUCAS_BINOMIAL_MOD_C11_D65_TYPES_H
#define LUCAS_BINOMIAL_MOD_C11_D65_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

/* Lucas residues operate on unsigned 64-bit integers. */

typedef struct {
    uint32_t version;
    uint32_t flags;
} lucas_binomial_mod_c11_d65_meta_t;

#endif /* LUCAS_BINOMIAL_MOD_C11_D65_TYPES_H */
