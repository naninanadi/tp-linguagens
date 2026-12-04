print("== 1. if / elif / else ==")
nota = 75
if nota >= 90:
    print("conceito A")
elif nota >= 70:
    print("conceito B")
else:
    print("conceito C")
print()

print("== 2. match (Python 3.10+, parecido com o switch) ==")
dia = 3
match dia:
    case 1:
        print("domingo")
    case 2 | 3 | 4:
        print("dia de semana (varios valores em um unico caso)")
    case _:
        print("outro dia")
print()

print("== 3. for percorre uma sequencia ==")
soma = 0
for i in range(1, 6):
    soma += i
print("soma de 1 a 5 =", soma)
for letra in "abc":
    print("letra:", letra)
print()

print("== 4. while ==")
n = 3
while n > 0:
    print("n =", n)
    n -= 1
print()

print("== 5. break e continue ==")
for i in range(1, 11):
    if i % 2 == 0:
        continue
    if i > 7:
        break
    print("i =", i)
print()

print("== 6. else em lacos: executa se nao houve break ==")
for i in range(2, 6):
    if i == 10:
        break
else:
    print("o laco terminou sem break")
print()

print("== 7. Saida de lacos aninhados (sem goto) ==")


def procurar():
    for i in range(3):
        for n in range(3):
            if i * n == 2:
                return i, n
    return None


print("encontrado:", procurar())
print()

print("== 8. pass: comando que nao faz nada ==")
if True:
    pass
print("pass ocupa o lugar de um bloco vazio")
