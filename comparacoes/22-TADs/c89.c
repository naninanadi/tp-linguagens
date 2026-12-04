#include <stdio.h>
#include "pilha.h"

int main(void) {
    Pilha *p;
    int valor;

    p = criar_pilha();

    if (p == NULL) {
        return 1;
    }

    empilhar(p, 10);
    empilhar(p, 20);

    if (desempilhar(p, &valor)) {
        printf("Removido: %d\n", valor);
    }

    destruir_pilha(p);

    return 0;
}