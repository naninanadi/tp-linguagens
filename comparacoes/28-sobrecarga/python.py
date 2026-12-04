class Vetor:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __add__(self, outro):
        return Vetor(
            self.x + outro.x,
            self.y + outro.y
        )

    def __str__(self):
        return f"({self.x}, {self.y})"


a = Vetor(2, 3)
b = Vetor(4, 1)

resultado = a + b

print("Resultado:", resultado)