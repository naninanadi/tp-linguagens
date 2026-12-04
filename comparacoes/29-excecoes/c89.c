#include <stdio.h>
#include "conta.h"

int main(void) {
    Conta conta;
    int resultado;

    conta.saldo = 500.0;

    resultado = sacar(&conta, 700.0);

    if (resultado == 0) {
        printf("Saque realizado com sucesso.\n");
    } else if (resultado == -1) {
        printf("Valor ou conta invalida.\n");
    } else if (resultado == -2) {
        printf("Saldo insuficiente.\n");
    }

    printf("Saldo atual: R$ %.2f\n", conta.saldo);

    return 0;
}