#include <stdio.h>
#include "estatisticas.h"

int main(void) {
    double notas[] = {7.5, 8.0, 6.5, 9.0, 10.0};
    int quantidade = 5;

    printf("Soma: %.2f\n",
           calcular_soma(notas, quantidade));

    printf("Media: %.2f\n",
           calcular_media(notas, quantidade));

    printf("Maior valor: %.2f\n",
           encontrar_maior(notas, quantidade));

    return 0;
}