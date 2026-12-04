a = "abc"
b = "ab" + "c"

print("a == b:", a == b)
try:
    a[0] = "X"
except TypeError:
    print("erro: str e imutavel")
