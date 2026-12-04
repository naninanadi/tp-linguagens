#include <stdio.h>
#include "vetor.h"

int main(void) {
    int resultado_inteiro;
    double resultado_real;
    Vetor2D vetor_a;
    Vetor2D vetor_b;
    Vetor2D resultado;

    resultado_inteiro = somar_inteiros(10, 20);
    resultado_real = somar_reais(4.5, 3.2);

    printf("Soma de inteiros: %d\n", resultado_inteiro);
    printf("Soma de reais: %.2f\n", resultado_real);

    vetor_a.x = 2.0;
    vetor_a.y = 3.0;

    vetor_b.x = 4.0;
    vetor_b.y = 1.0;

    resultado = vetor_somar(vetor_a, vetor_b);

    printf("\nSoma dos vetores: ");
    vetor_exibir(resultado);

    resultado = vetor_multiplicar_escalar(vetor_a, 2.0);

    printf("Vetor multiplicado por 2: ");
    vetor_exibir(resultado);

    return 0;
}