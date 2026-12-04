#include <stdio.h>
#include "operacoes.h"

int main(void) {
    int resultado_soma;
    int resultado_multiplicacao;

    resultado_soma = somar(5, 3);
    resultado_multiplicacao = multiplicar(5, 3);

    printf("Soma: %d\n", resultado_soma);
    printf("Multiplicacao: %d\n", resultado_multiplicacao);

    return 0;
}