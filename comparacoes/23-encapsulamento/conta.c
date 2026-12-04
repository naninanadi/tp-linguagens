#include <stdlib.h>
#include "conta.h"

struct Conta {
    double saldo;
};

Conta *criar_conta(double saldo) {
    Conta *c;

    if (saldo < 0) {
        return NULL;
    }

    c = (Conta *) malloc(sizeof(Conta));

    if (c != NULL) {
        c->saldo = saldo;
    }

    return c;
}

int sacar(Conta *c, double valor) {
    if (c == NULL || valor <= 0 || valor > c->saldo) {
        return 0;
    }

    c->saldo -= valor;
    return 1;
}

double consultar_saldo(const Conta *c) {
    if (c == NULL) {
        return -1.0;
    }

    return c->saldo;
}

void destruir_conta(Conta *c) {
    free(c);
}