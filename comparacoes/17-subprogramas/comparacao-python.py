def criar_somador(n):
    def somador(x):
        return x + n
    return somador


somar5 = criar_somador(5)
somar10 = criar_somador(10)

print("somar5(1) =", somar5(1))
print("somar10(1) =", somar10(1))
