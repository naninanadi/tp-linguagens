#include "conta.h"

int sacar(Conta *conta, double valor) {
    if (conta == 0 || valor <= 0) {
        return -1;
    }

    if (conta->saldo < valor) {
        return -2;
    }

    conta->saldo -= valor;

    return 0;
}