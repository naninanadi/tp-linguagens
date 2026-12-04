#ifndef GENERICOS_H
#define GENERICOS_H

#include <stddef.h>

typedef int (*Comparador)(const void *, const void *);

const void *encontrar_maior(
    const void *elementos,
    size_t quantidade,
    size_t tamanho_elemento,
    Comparador comparar
);

int comparar_inteiros(const void *a, const void *b);
int comparar_reais(const void *a, const void *b);
int comparar_textos(const void *a, const void *b);

#endif