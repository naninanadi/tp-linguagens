#include <stdio.h>
#include "relatorio.h"

void exibir_produtos(const Produto produtos[], int total) {
    int i;

    printf("=== PRODUTOS CADASTRADOS ===\n");

    for (i = 0; i < total; i++) {
        printf("%s - R$ %.2f - Quantidade: %d\n",
               produtos[i].nome,
               produtos[i].preco,
               produtos[i].quantidade);
    }
}

void exibir_resumo(const Produto produtos[], int total) {
    printf("\n=== RESUMO DO ESTOQUE ===\n");
    printf("Quantidade de produtos: %d\n", total);
    printf("Valor total: R$ %.2f\n",
           calcular_valor_estoque(produtos, total));
}