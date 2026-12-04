#ifndef CONTA_H
#define CONTA_H

typedef struct Conta Conta;

Conta *criar_conta(double saldo);
int sacar(Conta *conta, double valor);
double consultar_saldo(const Conta *conta);
void destruir_conta(Conta *conta);

#endif