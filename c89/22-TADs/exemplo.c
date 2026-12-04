#include <stdio.h>
#include "pilha.h"

int main(void) {
    Pilha *pilha;
    int valor;

    pilha = pilha_criar();

    if (pilha == NULL) {
        printf("Erro ao criar pilha.\n");
        return 1;
    }

    pilha_empilhar(pilha, 10);
    pilha_empilhar(pilha, 20);
    pilha_empilhar(pilha, 30);

    if (pilha_topo(pilha, &valor)) {
        printf("Topo: %d\n", valor);
    }

    if (pilha_desempilhar(pilha, &valor)) {
        printf("Removido: %d\n", valor);
    }

    if (pilha_topo(pilha, &valor)) {
        printf("Novo topo: %d\n", valor);
    }

    pilha_destruir(pilha);

    return 0;
}