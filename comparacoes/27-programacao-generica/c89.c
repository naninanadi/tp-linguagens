#include <stdio.h>
#include "genericos.h"

int main(void) {
    int a = 10;
    int b = 20;

    double x = 8.5;
    double y = 6.3;

    const int *maior_inteiro;
    const double *maior_real;

    maior_inteiro = (const int *)maior(
        &a, &b, comparar_inteiros
    );

    maior_real = (const double *)maior(
        &x, &y, comparar_reais
    );

    printf("Maior inteiro: %d\n", *maior_inteiro);
    printf("Maior real: %.2f\n", *maior_real);

    return 0;
}