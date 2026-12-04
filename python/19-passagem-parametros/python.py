def incrementa_inteiro(n):
    n = n + 1
    print("  dentro: n =", n)


def adicionar_item(lista):
    lista.append(99)
    print("  dentro: lista =", lista)


def reatribuir(lista):
    lista = [0]
    print("  dentro: lista =", lista)


def mostrar_identidade(obj):
    print("  id dentro da funcao:", id(obj))


def somar_lista(lista):
    copia = lista[:]
    copia.append(100)
    return sum(copia)


def incrementa_retornando(n):
    return n + 1


print("== 1. Objeto imutavel (int) ==")
n = 5
incrementa_inteiro(n)
print("fora: n =", n, "(inalterado)")
print()

print("== 2. Objeto mutavel (list) alterado dentro da funcao ==")
numeros = [1, 2, 3]
adicionar_item(numeros)
print("fora: numeros =", numeros, "(alterado)")
print()

print("== 3. Reatribuir o parametro nao afeta o original ==")
reatribuir(numeros)
print("fora: numeros =", numeros, "(inalterado)")
print()

print("== 4. O parametro referencia o mesmo objeto ==")
print("id fora da funcao:", id(numeros))
mostrar_identidade(numeros)
print()

print("== 5. Protegendo o original com uma copia ==")
print("somar_lista(numeros) =", somar_lista(numeros))
print("numeros continua =", numeros)
print()

print("== 6. Devolver o novo valor no lugar de alterar o parametro ==")
n = incrementa_retornando(n)
print("n =", n)
