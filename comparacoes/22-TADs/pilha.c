#include <stdlib.h>
#include "pilha.h"

#define CAPACIDADE 5

struct Pilha {
    int dados[CAPACIDADE];
    int tamanho;
};

Pilha *criar_pilha(void) {
    Pilha *p = (Pilha *) malloc(sizeof(Pilha));

    if (p != NULL) {
        p->tamanho = 0;
    }

    return p;
}

int empilhar(Pilha *p, int valor) {
    if (p == NULL || p->tamanho == CAPACIDADE) {
        return 0;
    }

    p->dados[p->tamanho++] = valor;
    return 1;
}

int desempilhar(Pilha *p, int *valor) {
    if (p == NULL || valor == NULL || p->tamanho == 0) {
        return 0;
    }

    *valor = p->dados[--p->tamanho];
    return 1;
}

void destruir_pilha(Pilha *p) {
    free(p);
}