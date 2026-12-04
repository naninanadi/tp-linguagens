#include <stdlib.h>
#include "conta.h"

struct Conta {
    double saldo;
};

Conta *conta_criar(double saldo_inicial) {
    Conta *conta;

    if (saldo_inicial < 0) {
        return NULL;
    }

    conta = (Conta *) malloc(sizeof(Conta));

    if (conta == NULL) {
        return NULL;
    }

    conta->saldo = saldo_inicial;

    return conta;
}

void conta_destruir(Conta *conta) {
    free(conta);
}

int conta_depositar(Conta *conta, double valor) {
    if (conta == NULL || valor <= 0) {
        return 0;
    }

    conta->saldo += valor;

    return 1;
}

int conta_sacar(Conta *conta, double valor) {
    if (conta == NULL || valor <= 0 || valor > conta->saldo) {
        return 0;
    }

    conta->saldo -= valor;

    return 1;
}

double conta_consultar_saldo(const Conta *conta) {
    if (conta == NULL) {
        return -1.0;
    }

    return conta->saldo;
}