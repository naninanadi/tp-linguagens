#ifndef CONTA_H
#define CONTA_H

typedef struct {
    double saldo;
} Conta;

typedef enum {
    SUCESSO,
    VALOR_INVALIDO,
    SALDO_INSUFICIENTE
} Status;

Status depositar(Conta *conta, double valor);
Status sacar(Conta *conta, double valor);
Status transferir(Conta *origem, Conta *destino, double valor);

const char *mensagem_status(Status status);

#endif