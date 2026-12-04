#ifndef PILHA_H
#define PILHA_H

typedef struct Pilha Pilha;

Pilha *criar_pilha(void);
int empilhar(Pilha *pilha, int valor);
int desempilhar(Pilha *pilha, int *valor);
void destruir_pilha(Pilha *pilha);

#endif