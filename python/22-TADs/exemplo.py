class Pilha:
    def __init__(self, capacidade=10):
        if capacidade <= 0:
            raise ValueError("A capacidade deve ser positiva.")

        self._dados = []
        self._capacidade = capacidade

    def empilhar(self, valor):
        if len(self._dados) >= self._capacidade:
            return False

        self._dados.append(valor)
        return True

    def desempilhar(self):
        if self.vazia():
            return None

        return self._dados.pop()

    def topo(self):
        if self.vazia():
            return None

        return self._dados[-1]

    def vazia(self):
        return len(self._dados) == 0


if __name__ == "__main__":
    pilha = Pilha()

    pilha.empilhar(10)
    pilha.empilhar(20)
    pilha.empilhar(30)

    print("Topo:", pilha.topo())

    valor = pilha.desempilhar()
    print("Removido:", valor)

    print("Novo topo:", pilha.topo())