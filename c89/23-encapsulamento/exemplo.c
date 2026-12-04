#include <stdio.h>
#include "conta.h"

int main(void) {
    Conta *conta;

    conta = conta_criar(100.0);

    if (conta == NULL) {
        printf("Erro ao criar conta.\n");
        return 1;
    }

    conta_depositar(conta, 50.0);
    conta_sacar(conta, 30.0);

    printf("Saldo: R$ %.2f\n",
           conta_consultar_saldo(conta));

    if (!conta_sacar(conta, 200.0)) {
        printf("Saque nao permitido.\n");
    }

    printf("Saldo final: R$ %.2f\n",
           conta_consultar_saldo(conta));

    conta_destruir(conta);

    return 0;
}