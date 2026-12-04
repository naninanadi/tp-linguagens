#include <stdio.h>
#include <string.h>
#include "produto.h"

void cadastrar_produto(Produto produtos[], int *total,
                       int codigo, const char *nome,
                       double preco, int quantidade) {
    if (*total >= MAX_PRODUTOS || preco < 0 || quantidade < 0) {
        return;
    }

    produtos[*total].codigo = codigo;
    strcpy(produtos[*total].nome, nome);
    produtos[*total].preco = preco;
    produtos[*total].quantidade = quantidade;

    (*total)++;
}

double calcular_valor_estoque(const Produto produtos[], int total) {
    double valor = 0.0;
    int i;

    for (i = 0; i < total; i++) {
        valor += produtos[i].preco * produtos[i].quantidade;
    }

    return valor;
}