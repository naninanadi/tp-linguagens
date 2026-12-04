#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

struct Pilha {
    int dados[CAPACIDADE_MAXIMA];
    int tamanho;
};

Pilha *pilha_criar(void) {
    Pilha *pilha;

    pilha = (Pilha *) malloc(sizeof(Pilha));

    if (pilha == NULL) {
        return NULL;
    }

    pilha->tamanho = 0;

    return pilha;
}

void pilha_destruir(Pilha *pilha) {
    free(pilha);
}

int pilha_empilhar(Pilha *pilha, int valor) {
    if (pilha == NULL || pilha->tamanho >= CAPACIDADE_MAXIMA) {
        return 0;
    }

    pilha->dados[pilha->tamanho] = valor;
    pilha->tamanho++;

    return 1;
}

int pilha_desempilhar(Pilha *pilha, int *valor) {
    if (pilha == NULL || valor == NULL || pilha->tamanho == 0) {
        return 0;
    }

    pilha->tamanho--;
    *valor = pilha->dados[pilha->tamanho];

    return 1;
}

int pilha_topo(Pilha *pilha, int *valor) {
    if (pilha == NULL || valor == NULL || pilha->tamanho == 0) {
        return 0;
    }

    *valor = pilha->dados[pilha->tamanho - 1];

    return 1;
}

int pilha_vazia(Pilha *pilha) {
    return pilha == NULL || pilha->tamanho == 0;
}