def avalia(nome, valor):
    print(f"  avaliando {nome}")
    return valor


a, b = 7, 2

print("== 1. Operadores aritmeticos ==")
print(f"{a} / {b} = {a / b} (divisao real)")
print(f"{a} // {b} = {a // b} (divisao inteira)")
print(f"-{a} // {b} = {-a // b} (arredonda para baixo)")
print(f"{a} % {b} = {a % b}")
print(f"{a} ** {b} = {a ** b}")
print()

print("== 2. Precedencia e associatividade ==")
print("2 + 3 * 4 =", 2 + 3 * 4)
print("(2 + 3) * 4 =", (2 + 3) * 4)
print("100 - 10 - 5 =", 100 - 10 - 5, "(esquerda para direita)")
print("2 ** 3 ** 2 =", 2 ** 3 ** 2, "(direita para esquerda)")
print()

print("== 3. Comparacoes encadeadas ==")
x = 5
print("1 < x < 10 com x = 5 ->", 1 < x < 10)
x = 15
print("1 < x < 10 com x = 15 ->", 1 < x < 10)
print()

print("== 4. 'and' e 'or' devolvem um dos operandos ==")
print("0 or 'padrao' ->", repr(0 or "padrao"))
print("'a' and 'b' ->", repr("a" and "b"))
print("'' and 'b' ->", repr("" and "b"))
print()

print("== 5. Expressao condicional ==")
maior = a if a > b else b
print(f"maior entre {a} e {b} = {maior}")
print()

print("== 6. Curto-circuito ==")
print("False and avalia(...):")
r = False and avalia("segundo operando", True)
print("resultado =", r)
print("True or avalia(...):")
r = True or avalia("segundo operando", True)
print("resultado =", r)
print()

print("== 7. Inteiros de precisao arbitraria ==")
print("2 ** 100 =", 2 ** 100)
