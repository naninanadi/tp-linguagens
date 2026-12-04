#ifndef PILHA_H
#define PILHA_H

#define CAPACIDADE_MAXIMA 10

typedef struct Pilha Pilha;

Pilha *pilha_criar(void);
void pilha_destruir(Pilha *pilha);

int pilha_empilhar(Pilha *pilha, int valor);
int pilha_desempilhar(Pilha *pilha, int *valor);
int pilha_topo(Pilha *pilha, int *valor);
int pilha_vazia(Pilha *pilha);

#endif