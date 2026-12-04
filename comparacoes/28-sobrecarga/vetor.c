#include <stdio.h>
#include "vetor.h"

Vetor somar_vetores(Vetor a, Vetor b) {
    Vetor resultado;

    resultado.x = a.x + b.x;
    resultado.y = a.y + b.y;

    return resultado;
}

void exibir_vetor(Vetor v) {
    printf("(%d, %d)\n", v.x, v.y);
}