from functools import singledispatch


class Vetor2D:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __add__(self, outro):
        return Vetor2D(
            self.x + outro.x,
            self.y + outro.y
        )

    def __mul__(self, escalar):
        return Vetor2D(
            self.x * escalar,
            self.y * escalar
        )

    def __str__(self):
        return f"({self.x:.2f}, {self.y:.2f})"


@singledispatch
def descrever(valor):
    return f"Valor: {valor}"


@descrever.register
def _(valor: int):
    return f"Inteiro: {valor}"


@descrever.register
def _(valor: float):
    return f"Real: {valor:.2f}"


@descrever.register
def _(valor: Vetor2D):
    return f"Vetor: {valor}"


def main():
    vetor_a = Vetor2D(2, 3)
    vetor_b = Vetor2D(4, 1)

    resultado_soma = vetor_a + vetor_b
    resultado_multiplicacao = vetor_a * 2

    print("Soma dos vetores:", resultado_soma)
    print("Vetor multiplicado por 2:", resultado_multiplicacao)

    print()
    print(descrever(10))
    print(descrever(4.5))
    print(descrever(vetor_a))


if __name__ == "__main__":
    main()