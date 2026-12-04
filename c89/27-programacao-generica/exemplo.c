#include <stdio.h>
#include "genericos.h"

int main(void) {
    int inteiros[] = {12, 45, 7, 89, 23};
    double reais[] = {4.5, 8.2, 3.1, 9.7, 6.4};
    const char *nomes[] = {
        "Carlos", "Ana", "Roberto", "Beatriz"
    };

    const int *maior_inteiro;
    const double *maior_real;
    const char * const *maior_texto;

    maior_inteiro = (const int *)encontrar_maior(
        inteiros, 5, sizeof(int), comparar_inteiros
    );

    maior_real = (const double *)encontrar_maior(
        reais, 5, sizeof(double), comparar_reais
    );

    maior_texto = (const char * const *)encontrar_maior(
        nomes, 4, sizeof(nomes[0]), comparar_textos
    );

    if (maior_inteiro != NULL) {
        printf("Maior inteiro: %d\n", *maior_inteiro);
    }

    if (maior_real != NULL) {
        printf("Maior real: %.2f\n", *maior_real);
    }

    if (maior_texto != NULL) {
        printf("Maior texto: %s\n", *maior_texto);
    }

    return 0;
}