#include "conta.h"

Status depositar(Conta *conta, double valor) {
    if (conta == 0 || valor <= 0) {
        return VALOR_INVALIDO;
    }

    conta->saldo += valor;

    return SUCESSO;
}

Status sacar(Conta *conta, double valor) {
    if (conta == 0 || valor <= 0) {
        return VALOR_INVALIDO;
    }

    if (conta->saldo < valor) {
        return SALDO_INSUFICIENTE;
    }

    conta->saldo -= valor;

    return SUCESSO;
}

Status transferir(Conta *origem, Conta *destino, double valor) {
    Status status;

    if (origem == 0 || destino == 0 || valor <= 0) {
        return VALOR_INVALIDO;
    }

    status = sacar(origem, valor);

    if (status != SUCESSO) {
        return status;
    }

    status = depositar(destino, valor);

    if (status != SUCESSO) {
        /* Desfaz o saque caso o deposito falhe. */
        origem->saldo += valor;
        return status;
    }

    return SUCESSO;
}

const char *mensagem_status(Status status) {
    switch (status) {
        case SUCESSO:
            return "Operacao realizada com sucesso.";

        case VALOR_INVALIDO:
            return "Valor ou conta invalida.";

        case SALDO_INSUFICIENTE:
            return "Saldo insuficiente.";

        default:
            return "Erro desconhecido.";
    }
}