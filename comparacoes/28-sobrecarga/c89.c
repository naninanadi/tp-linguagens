#include <stdio.h>
#include "vetor.h"

int main(void) {
    Vetor a;
    Vetor b;
    Vetor resultado;

    a.x = 2;
    a.y = 3;

    b.x = 4;
    b.y = 1;

    resultado = somar_vetores(a, b);

    printf("Resultado: ");
    exibir_vetor(resultado);

    return 0;
}