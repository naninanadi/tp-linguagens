#include "estatisticas.h"

double calcular_soma(const double valores[], int quantidade) {
    double soma = 0.0;
    int i;

    for (i = 0; i < quantidade; i++) {
        soma += valores[i];
    }

    return soma;
}

double calcular_media(const double valores[], int quantidade) {
    if (quantidade <= 0) {
        return 0.0;
    }

    return calcular_soma(valores, quantidade) / quantidade;
}

double encontrar_maior(const double valores[], int quantidade) {
    double maior;
    int i;

    if (quantidade <= 0) {
        return 0.0;
    }

    maior = valores[0];

    for (i = 1; i < quantidade; i++) {
        if (valores[i] > maior) {
            maior = valores[i];
        }
    }

    return maior;
}