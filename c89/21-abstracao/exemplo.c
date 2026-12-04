#include <stdio.h>

#define MAX_LIVROS 10

typedef struct {
    int codigo;
    char titulo[50];
    int disponivel;
} Livro;

void cadastrar_livro(Livro *livro, int codigo, const char *titulo) {
    livro->codigo = codigo;
    sprintf(livro->titulo, "%s", titulo);
    livro->disponivel = 1;
}

int emprestar_livro(Livro *livro) {
    if (livro->disponivel == 0) {
        return 0;
    }
    livro->disponivel = 0;
    return 1;
}

int devolver_livro(Livro *livro) {
    if (livro->disponivel == 1) {
        return 0;
    }
    livro->disponivel = 1;
    return 1;
}

void exibir_livro(Livro livro) {
    printf("Codigo: %d\n", livro.codigo);
    printf("Titulo: %s\n", livro.titulo);
    if (livro.disponivel) {
        printf("Situacao: Disponivel\n");
    } else {
        printf("Situacao: Emprestado\n");
    }
}

int main(void) {
    Livro livro;
    cadastrar_livro(&livro, 101, "Introducao a C");
    exibir_livro(livro);
    printf("\nRealizando emprestimo...\n");
    if (emprestar_livro(&livro)) {
        printf("Emprestimo realizado!\n");
    }
    exibir_livro(livro);
    printf("\nRealizando devolucao...\n");
    if (devolver_livro(&livro)) {
        printf("Devolucao realizada!\n");
    }
    exibir_livro(livro);
    return 0;
}