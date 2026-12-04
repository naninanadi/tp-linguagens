#ifndef GENERICOS_H
#define GENERICOS_H

typedef int (*Comparador)(const void *, const void *);

const void *maior(
    const void *a,
    const void *b,
    Comparador comparar
);

int comparar_inteiros(const void *a, const void *b);
int comparar_reais(const void *a, const void *b);

#endif