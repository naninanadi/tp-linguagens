a = "Ola"

print("== 1. Representacao: objeto str (sequencia de caracteres Unicode) ==")
print("len(a) =", len(a))
print("Codigos de a:", [ord(c) for c in a])
print("Nao ha terminador nulo visivel: o tamanho faz parte do objeto\n")

print("== 2. Concatenacao e copia ==")
b = a + ", mundo!"
print(f'b = "{b}" (tamanho {len(b)})')
print("Sem limite fixo: a string cresce conforme necessario\n")

print("== 3. Comparacao: '==' compara o conteudo ==")
igual1 = "abc"
igual2 = "ab" + "c"
print("igual1 == igual2 ->", igual1 == igual2)
print("'abc' < 'abd' ->", "abc" < "abd")
print()

print("== 4. Strings sao imutaveis ==")
try:
    a[0] = "U"
except TypeError as erro:
    print("Erro ao alterar a[0]:", erro)
a = "U" + a[1:]
print("Nova string criada por fatiamento:", a)
print()

print("== 5. Fatiamento, metodos e Unicode ==")
texto = "Programacao"
print("texto[:5] =", texto[:5])
print("texto.upper() =", texto.upper())
print("len('a\\u00e7\\u00e3o') =", len("a\u00e7\u00e3o"), "(cada letra acentuada conta como 1 caractere)")
