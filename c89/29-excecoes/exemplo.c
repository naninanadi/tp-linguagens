#include <stdio.h>
#include "conta.h"

int main(void) {
    Conta conta_a;
    Conta conta_b;
    Status status;
    FILE *arquivo;

    conta_a.saldo = 500.0;
    conta_b.saldo = 200.0;

    arquivo = fopen("historico.txt", "w");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo de historico.\n");
        return 1;
    }

    printf("Saldos iniciais:\n");
    printf("Conta A: R$ %.2f\n", conta_a.saldo);
    printf("Conta B: R$ %.2f\n", conta_b.saldo);

    status = transferir(&conta_a, &conta_b, 150.0);

    printf("\nTransferencia de R$ 150,00:\n");
    printf("%s\n", mensagem_status(status));

    fprintf(arquivo, "Transferencia de R$ 150,00: %s\n",
            mensagem_status(status));

    status = transferir(&conta_a, &conta_b, 1000.0);

    printf("\nTransferencia de R$ 1000,00:\n");
    printf("%s\n", mensagem_status(status));

    fprintf(arquivo, "Transferencia de R$ 1000,00: %s\n",
            mensagem_status(status));

    printf("\nSaldos finais:\n");
    printf("Conta A: R$ %.2f\n", conta_a.saldo);
    printf("Conta B: R$ %.2f\n", conta_b.saldo);

    if (fclose(arquivo) != 0) {
        printf("Erro ao fechar o arquivo de historico.\n");
        return 1;
    }

    return 0;
}