contador = 0


def proximo():
    global contador
    contador += 1
    return contador * 10


print("== 1. Atribuicao e um comando: nao tem valor ==")
a = b = c = 5
print(f"a = b = c = 5 -> a = {a}, b = {b}, c = {c} (atribuicao encadeada)")
for codigo in ("y = (x = 3) + 1", "if x = 3: pass", "y = if True: 1"):
    try:
        compile(codigo, "<teste>", "exec")
    except SyntaxError as erro:
        print(f"'{codigo}' -> SyntaxError: {erro.msg}")
print()

print("== 2. Operador walrus (:=) cria uma atribuicao como expressao ==")
y = (x := 3) + 1
print(f"y = (x := 3) + 1 -> x = {x}, y = {y}")
while (v := proximo()) < 40:
    print("v =", v)
print("laco terminou com v =", v)
print()

print("== 3. Expressao condicional ==")
print("maior de 4 e 9:", 4 if 4 > 9 else 9)
print()

print("== 4. Expressoes que constroem valores ==")
quadrados = [n * n for n in range(5)]
dobro = lambda n: n * 2
print("compreensao de lista:", quadrados)
print("lambda (apenas uma expressao): dobro(21) =", dobro(21))
print()

print("== 5. Chamada de funcao: comando ou expressao ==")
proximo()
v = proximo()
print("valor da chamada usada como expressao:", v)
