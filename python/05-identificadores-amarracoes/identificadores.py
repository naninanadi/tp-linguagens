import keyword

valor = 1
Valor = 2
_x1 = 3
salário = 4  

print("valor =", valor, "| Valor =", Valor, "| _x1 =", _x1, "| salário =", salário)


x = 10
print("x =", x, "->", type(x).__name__)
x = "texto"  
print("x =", x, "->", type(x).__name__)

print("'for' e palavra reservada?", keyword.iskeyword("for"))
print("'valor' e palavra reservada?", keyword.iskeyword("valor"))

for codigo in ["2x = 5", "nome-x = 5", "for = 5"]:
    try:
        compile(codigo, "<teste>", "exec")
        print(repr(codigo), "-> valido")
    except SyntaxError:
        print(repr(codigo), "-> SyntaxError")