v = [1, 2, 3, 4]

# Imperativo
soma = 0
for x in v:
    if x % 2 == 0:
        soma += x * x
print(soma)  # 20

# Funcional
print(sum(map(lambda x: x * x, filter(lambda x: x % 2 == 0, v))))  # 20

# Compreensão de lista
print(sum(x * x for x in v if x % 2 == 0))  # 20

# Orientado a objetos
class Acumulador:
    def __init__(self):
        self.total = 0
    def adiciona(self, x):
        self.total += x * x

acc = Acumulador()
for x in v:
    if x % 2 == 0:
        acc.adiciona(x)
print(acc.total)  # 20
