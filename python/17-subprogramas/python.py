import sys


def soma(a, b):
    return a + b


def saudacao():
    print("Ola do procedimento saudacao()")


def fatorial(n):
    if n <= 1:
        return 1
    return n * fatorial(n - 1)


def aplicar(f, x):
    return f(x)


def dobro(x):
    return x * 2


def criar_somador(n):
    def somador(x):
        return x + n
    return somador


print("== 1. Funcao com parametros e retorno ==")
print("soma(2, 3) =", soma(2, 3))
print()

print("== 2. Procedimento: sem return, devolve None ==")
resultado = saudacao()
print("valor devolvido:", resultado)
print()

print("== 3. Recursao ==")
print("fatorial(5) =", fatorial(5))
print("limite de recursao padrao:", sys.getrecursionlimit())
print()

print("== 4. Funcoes sao objetos ==")
print("aplicar(dobro, 4) =", aplicar(dobro, 4))
print("aplicar(lambda x: x * x, 4) =", aplicar(lambda x: x * x, 4))
operacoes = [dobro, lambda x: x * x]
for i, op in enumerate(operacoes):
    print(f"operacoes[{i}](5) = {op(5)}")
print()

print("== 5. Funcoes aninhadas e fechamentos (closures) ==")
somar5 = criar_somador(5)
somar10 = criar_somador(10)
print("somar5(1) =", somar5(1))
print("somar10(1) =", somar10(1))
print()

print("== 6. Nao ha sobrecarga: a ultima definicao vence ==")


def f(x):
    return "um parametro"


def f(x, y):
    return "dois parametros"


try:
    f(1)
except TypeError as erro:
    print("f(1) ->", erro)
print("f(1, 2) ->", f(1, 2))
