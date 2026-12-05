valores = [3, -1, 4, 0, -5, 2]

resultado = [x * x for x in valores if x > 0]
print(*resultado)
print(sum(valores), sum(valores))