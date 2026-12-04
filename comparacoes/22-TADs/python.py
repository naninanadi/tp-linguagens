class Pilha:
    def __init__(self):
        self._dados = []

    def empilhar(self, valor):
        self._dados.append(valor)

    def desempilhar(self):
        if not self._dados:
            return None

        return self._dados.pop()


pilha = Pilha()

pilha.empilhar(10)
pilha.empilhar(20)

print("Removido:", pilha.desempilhar())