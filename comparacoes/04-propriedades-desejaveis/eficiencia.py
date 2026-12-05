import time

N = 10_000_000
v = [i % 100 for i in range(N)]

ini = time.perf_counter()
soma = 0
for x in v:
    soma += x
fim = time.perf_counter()
print(f"laco explicito: soma = {soma}, tempo = {fim - ini:.3f} s")

ini = time.perf_counter()
soma = sum(v)
fim = time.perf_counter()
print(f"funcao sum():   soma = {soma}, tempo = {fim - ini:.3f} s")