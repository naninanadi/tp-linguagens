#include <stdio.h>
#include "conta.h"

int main(void) {
    Conta *conta;

    conta = criar_conta(100.0);

    if (conta == NULL) {
        return 1;
    }

    sacar(conta, 30.0);

    printf("Saldo: %.2f\n", consultar_saldo(conta));

    destruir_conta(conta);

    return 0;
}