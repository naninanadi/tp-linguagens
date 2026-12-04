import math


class Figura:
    def calcular_area(self):
        raise NotImplementedError(
            "A classe filha deve implementar calcular_area()."
        )

    def exibir(self):
        raise NotImplementedError(
            "A classe filha deve implementar exibir()."
        )


class Circulo(Figura):
    def __init__(self, raio):
        self.raio = raio

    def calcular_area(self):
        return math.pi * self.raio ** 2

    def exibir(self):
        print(f"Circulo - Raio: {self.raio:.2f}")


class Retangulo(Figura):
    def __init__(self, largura, altura):
        self.largura = largura
        self.altura = altura

    def calcular_area(self):
        return self.largura * self.altura

    def exibir(self):
        print(
            f"Retangulo - {self.largura:.2f} x {self.altura:.2f}"
        )


class Triangulo(Figura):
    def __init__(self, base, altura):
        self.base = base
        self.altura = altura

    def calcular_area(self):
        return self.base * self.altura / 2

    def exibir(self):
        print(
            f"Triangulo - Base: {self.base:.2f}, "
            f"Altura: {self.altura:.2f}"
        )


def exibir_areas(figuras):
    for figura in figuras:
        figura.exibir()
        print(f"Area: {figura.calcular_area():.2f}\n")


def main():
    figuras = [
        Circulo(5.0),
        Retangulo(4.0, 6.0),
        Triangulo(8.0, 3.0)
    ]

    print("=== AREAS DAS FIGURAS ===")
    exibir_areas(figuras)


if __name__ == "__main__":
    main()