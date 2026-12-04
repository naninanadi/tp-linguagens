# Topico 13 - Gerenciamento de memoria em Python
import gc
import sys
import weakref


class Objeto:
    def __init__(self, nome):
        self.nome = nome

    def __del__(self):
        print(f"  [__del__] objeto {self.nome} liberado")


print("== 1. Contagem de referencias ==")
a = Objeto("A")
print("referencias de a:", sys.getrefcount(a), "(inclui o argumento temporario)")
b = a
print("apos b = a:", sys.getrefcount(a))
del b
print("apos del b:", sys.getrefcount(a))
print()

print("== 2. Liberacao automatica quando a contagem chega a zero ==")
fraca = weakref.ref(a)
print("objeto ainda vivo:", fraca() is not None)
del a
print("objeto vivo apos del a:", fraca() is not None)
print()

print("== 3. Ciclos de referencia: o coletor de lixo entra em acao ==")
x = Objeto("ciclo1")
y = Objeto("ciclo2")
x.outro = y
y.outro = x
del x, y
print("del executado, mas os objetos referenciam um ao outro (nada liberado)")
encontrados = gc.collect()
print("gc.collect() encontrou objetos inalcancaveis:", encontrados > 0)
print()

print("== 4. Nao existe free: o programador nao libera memoria manualmente ==")
