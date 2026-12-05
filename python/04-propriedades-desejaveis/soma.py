def soma(a, b):
    return a + b


print(soma(10, 20))
print(soma("10", "20"))
print(soma([1], [2]))

try:
    print(soma(10, "20"))
except TypeError as erro:
    print("TypeError:", erro)