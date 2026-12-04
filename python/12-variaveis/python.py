print("== 1. Variaveis sao nomes ligados a objetos (sem declaracao de tipo) ==")
x = 10
print("x =", x, "|", type(x))
x = "texto"
print("x =", x, "|", type(x))
x = 3.5
print("x =", x, "|", type(x))
print()

print("== 2. O tipo pertence ao objeto, nao ao nome ==")
a = 7
b = 3.9
print("a =", a, type(a).__name__, "| b =", b, type(b).__name__)
print("a + b =", a + b)
print()

print("== 3. Escopo de funcao (nao existe escopo de bloco) ==")
if True:
    dentro_do_if = "visivel depois do if"
print(dentro_do_if)
for i in range(3):
    pass
print("i apos o for =", i)
print()

print("== 4. Variavel global, local e nonlocal ==")
chamadas = 0

def contador():
    global chamadas
    local = 0
    chamadas += 1
    local += 1
    print("chamadas =", chamadas, "| local =", local)

contador()
contador()
contador()

def externa():
    total = 0
    def interna():
        nonlocal total
        total += 1
    interna()
    interna()
    return total

print("nonlocal -> total =", externa())
print()

print("== 5. Usar um nome nao definido gera erro em tempo de execucao ==")
try:
    print(nao_definida)
except NameError as erro:
    print("NameError:", erro)
print()

print("== 6. Constantes existem apenas por convencao ==")
PI = 3.14159
PI = 3
print("PI foi reatribuido sem erro:", PI)
