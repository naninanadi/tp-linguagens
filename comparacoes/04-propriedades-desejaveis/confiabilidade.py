import sys

v = [i * i for i in range(10)]
indice = int(sys.argv[1]) if len(sys.argv) > 1 else 10
x = v[indice]
print(f"v[{indice}] = {x}")