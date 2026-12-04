from produto import cadastrar_produto
from relatorio import exibir_produtos, exibir_resumo


def main():
    produtos = []

    cadastrar_produto(produtos, 1, "Teclado", 120.00, 5)
    cadastrar_produto(produtos, 2, "Mouse", 60.00, 10)
    cadastrar_produto(produtos, 3, "Monitor", 850.00, 2)

    exibir_produtos(produtos)
    exibir_resumo(produtos)


if __name__ == "__main__":
    main()