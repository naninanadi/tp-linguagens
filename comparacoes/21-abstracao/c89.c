#include <stdio.h>

typedef struct {
    char nome[50];
    int idade;
} Pessoa;

void apresentar(Pessoa pessoa) {
    printf("Nome: %s\n", pessoa.nome);
    printf("Idade: %d\n", pessoa.idade);
}

int main(void) {
    Pessoa pessoa = {"Ana", 20};
    apresentar(pessoa);
    return 0;
}