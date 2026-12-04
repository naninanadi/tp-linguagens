from produto import calcular_valor_estoque


def exibir_produtos(produtos):
    print("=== PRODUTOS CADASTRADOS ===")

    for produto in produtos:
        print(
            f"{produto.nome} - R$ {produto.preco:.2f} "
            f"- Quantidade: {produto.quantidade}"
        )


def exibir_resumo(produtos):
    print("\n=== RESUMO DO ESTOQUE ===")
    print(f"Quantidade de produtos: {len(produtos)}")
    print(f"Valor total: R$ {calcular_valor_estoque(produtos):.2f}")