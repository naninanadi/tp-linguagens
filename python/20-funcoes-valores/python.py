def quadrado(x):
    return x * x


def saudar():
    print("ola")


def extremos(valores):
    return min(valores), max(valores)


def dividir(a, b):
    if b == 0:
        return None
    return a / b


def criar_multiplicador(n):
    return lambda x: x * n


def pares_ate(limite):
    for i in range(0, limite + 1, 2):
        yield i


print("== 1. Um valor de retorno ==")
print("quadrado(6) =", quadrado(6))
print()

print("== 2. Sem return, o retorno e None ==")
valor = saudar()
print("valor devolvido:", valor)
print()

print("== 3. Varios valores: a funcao devolve uma tupla ==")
resultado = extremos([4, 9, 1, 7, 3])
print("resultado =", resultado, "|", type(resultado).__name__)
menor, maior = resultado
print("menor =", menor, ", maior =", maior)
print()

print("== 4. Retorno antecipado e None como 'sem resultado' ==")
print("dividir(10, 2) =", dividir(10, 2))
print("dividir(10, 0) =", dividir(10, 0))
print()

print("== 5. Funcoes tambem podem ser devolvidas ==")
triplo = criar_multiplicador(3)
print("triplo(5) =", triplo(5))
print()

print("== 6. Geradores: devolvem valores um de cada vez (yield) ==")
for numero in pares_ate(6):
    print("par:", numero)
print()

print("== 7. Qualquer tipo pode ser devolvido (sem declarar) ==")
print("quadrado(2.5) =", quadrado(2.5))
try:
    quadrado("ab")
except TypeError as erro:
    print("quadrado('ab') ->", erro)
