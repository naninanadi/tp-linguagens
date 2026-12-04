#ifndef CONTA_H
#define CONTA_H

typedef struct {
    double saldo;
} Conta;

int sacar(Conta *conta, double valor);

#endif