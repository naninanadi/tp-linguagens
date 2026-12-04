#include <stdio.h>
#include "vetor.h"

int somar_inteiros(int a, int b) {
    return a + b;
}

double somar_reais(double a, double b) {
    return a + b;
}

Vetor2D vetor_somar(Vetor2D a, Vetor2D b) {
    Vetor2D resultado;

    resultado.x = a.x + b.x;
    resultado.y = a.y + b.y;

    return resultado;
}

Vetor2D vetor_multiplicar_escalar(Vetor2D v, double escalar) {
    Vetor2D resultado;

    resultado.x = v.x * escalar;
    resultado.y = v.y * escalar;

    return resultado;
}

void vetor_exibir(Vetor2D v) {
    printf("(%.2f, %.2f)\n", v.x, v.y);
}