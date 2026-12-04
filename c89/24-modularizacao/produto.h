#ifndef PRODUTO_H
#define PRODUTO_H

#define MAX_PRODUTOS 10

typedef struct {
    int codigo;
    char nome[50];
    double preco;
    int quantidade;
} Produto;

void cadastrar_produto(Produto produtos[], int *total,
                       int codigo, const char *nome,
                       double preco, int quantidade);

double calcular_valor_estoque(const Produto produtos[], int total);

#endif