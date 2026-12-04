MAX_PRODUTOS = 10


class Produto:
    def __init__(self, codigo, nome, preco, quantidade):
        self.codigo = codigo
        self.nome = nome
        self.preco = preco
        self.quantidade = quantidade


def cadastrar_produto(produtos, codigo, nome, preco, quantidade):
    if len(produtos) >= MAX_PRODUTOS:
        return

    if preco < 0 or quantidade < 0:
        return

    produto = Produto(codigo, nome, preco, quantidade)
    produtos.append(produto)


def calcular_valor_estoque(produtos):
    valor = 0

    for produto in produtos:
        valor += produto.preco * produto.quantidade

    return valor