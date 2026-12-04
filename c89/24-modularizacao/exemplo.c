#include "produto.h"
#include "relatorio.h"

int main(void) {
    Produto produtos[MAX_PRODUTOS];
    int total = 0;

    cadastrar_produto(produtos, &total, 1, "Teclado", 120.00, 5);
    cadastrar_produto(produtos, &total, 2, "Mouse", 60.00, 10);
    cadastrar_produto(produtos, &total, 3, "Monitor", 850.00, 2);

    exibir_produtos(produtos, total);
    exibir_resumo(produtos, total);

    return 0;
}