from typing import TypeVar, Generic

T = TypeVar("T")


def encontrar_maior(valores: list[T]) -> T:
    if not valores:
        raise ValueError("A colecao nao pode estar vazia.")

    return max(valores)


class Colecao(Generic[T]):
    def __init__(self):
        self._elementos: list[T] = []

    def adicionar(self, elemento: T):
        self._elementos.append(elemento)

    def listar(self) -> list[T]:
        return self._elementos.copy()

    def maior(self) -> T:
        return encontrar_maior(self._elementos)


def main():
    numeros = Colecao[int]()
    numeros.adicionar(12)
    numeros.adicionar(45)
    numeros.adicionar(7)
    numeros.adicionar(89)
    numeros.adicionar(23)

    notas = Colecao[float]()
    notas.adicionar(4.5)
    notas.adicionar(8.2)
    notas.adicionar(3.1)
    notas.adicionar(9.7)
    notas.adicionar(6.4)

    nomes = Colecao[str]()
    nomes.adicionar("Carlos")
    nomes.adicionar("Ana")
    nomes.adicionar("Roberto")
    nomes.adicionar("Beatriz")

    print(f"Maior inteiro: {numeros.maior()}")
    print(f"Maior real: {notas.maior():.2f}")
    print(f"Maior texto: {nomes.maior()}")


if __name__ == "__main__":
    main()