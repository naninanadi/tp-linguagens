#include "genericos.h"

const void *maior(
    const void *a,
    const void *b,
    Comparador comparar
) {
    if (comparar(a, b) >= 0) {
        return a;
    }

    return b;
}

int comparar_inteiros(const void *a, const void *b) {
    int x;
    int y;

    x = *(const int *)a;
    y = *(const int *)b;

    if (x > y) return 1;
    if (x < y) return -1;

    return 0;
}

int comparar_reais(const void *a, const void *b) {
    double x;
    double y;

    x = *(const double *)a;
    y = *(const double *)b;

    if (x > y) return 1;
    if (x < y) return -1;

    return 0;
}