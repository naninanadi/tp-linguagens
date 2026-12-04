def potencia(base, exp=2):
    return base ** exp


def soma(*numeros):
    return sum(numeros)


def mostrar_info(**dados):
    for chave, valor in dados.items():
        print(f"  {chave} = {valor}")


def somente_nomeado(a, *, b):
    return a + b


def somente_posicional(a, /, b):
    return a + b


def adicionar_errado(x, lista=[]):
    lista.append(x)
    return lista


def adicionar_certo(x, lista=None):
    if lista is None:
        lista = []
    lista.append(x)
    return lista


print("== 1. Argumentos por posicao e por nome ==")
print("potencia(2, 3) =", potencia(2, 3))
print("potencia(exp=3, base=2) =", potencia(exp=3, base=2))
print()

print("== 2. Valores padrao ==")
print("potencia(5) =", potencia(5), "(exp assume 2)")
print()

print("== 3. Numero variavel de parametros ==")
print("soma(1, 2, 3, 4) =", soma(1, 2, 3, 4))
print("soma() =", soma())
print("mostrar_info(nome='Ana', idade=20):")
mostrar_info(nome="Ana", idade=20)
print()

print("== 4. Somente nomeados (*) e somente posicionais (/) ==")
print("somente_nomeado(1, b=2) =", somente_nomeado(1, b=2))
print("somente_posicional(1, 2) =", somente_posicional(1, 2))
try:
    somente_nomeado(1, 2)
except TypeError as erro:
    print("somente_nomeado(1, 2) ->", erro)
print()

print("== 5. Armadilha: valor padrao mutavel ==")
print("adicionar_errado(1) =", adicionar_errado(1))
print("adicionar_errado(2) =", adicionar_errado(2), "(lista compartilhada)")
print("adicionar_certo(1) =", adicionar_certo(1))
print("adicionar_certo(2) =", adicionar_certo(2))
print()

print("== 6. Tipos nao sao declarados nos parametros ==")
print("potencia(2.5, 2) =", potencia(2.5, 2))
try:
    potencia()
except TypeError as erro:
    print("potencia() ->", erro)
