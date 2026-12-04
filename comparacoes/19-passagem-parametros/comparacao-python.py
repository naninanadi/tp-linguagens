def incrementa(n):
    n = n + 1


def adiciona(lista):
    lista.append(1)


n = 5
lista = []

incrementa(n)
adiciona(lista)
print("n =", n, "(int nao muda)")
print("lista =", lista, "(list muda)")
