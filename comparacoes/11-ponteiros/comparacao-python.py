a = [10]
b = a

b[0] = 20
print("a =", a)
print("a e b sao o mesmo objeto:", a is b)
try:
    b + 1
except TypeError:
    print("nao existe aritmetica de enderecos")
