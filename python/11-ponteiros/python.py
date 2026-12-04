print("== 1. Nomes sao referencias para objetos ==")
a = [1, 2, 3]
b = a
print("a is b:", a is b)
print("id(a) == id(b):", id(a) == id(b))
b.append(4)
print("apos b.append(4) -> a =", a)
print()

print("== 2. Copia cria um novo objeto ==")
c = a.copy()
c.append(5)
print("a =", a, "| c =", c, "| a is c:", a is c)
print()

print("== 3. Referencias dentro de estruturas ==")
externa = [a, a]
externa[0].append(99)
print("externa =", externa)
print("externa[0] is externa[1]:", externa[0] is externa[1])
print()

print("== 4. Reatribuir muda a referencia, nao o objeto ==")
x = 10
y = x
y = y + 1
print("x =", x, "| y =", y)
print()

print("== 5. Troca de valores sem ponteiros ==")
def trocar(p, q):
    return q, p

m, n = 1, 2
print("antes: m =", m, ", n =", n)
m, n = trocar(m, n)
print("depois: m =", m, ", n =", n)
print()

print("== 6. Ausencia de referencia: None ==")
ref = None
print("ref is None:", ref is None)
