class ValorInvalidoError(Exception):
    pass


class SaldoInsuficienteError(Exception):
    pass


class Conta:
    def __init__(self, saldo):
        self.saldo = saldo

    def depositar(self, valor):
        if valor <= 0:
            raise ValorInvalidoError("O valor deve ser positivo.")

        self.saldo += valor

    def sacar(self, valor):
        if valor <= 0:
            raise ValorInvalidoError("O valor deve ser positivo.")

        if self.saldo < valor:
            raise SaldoInsuficienteError("Saldo insuficiente.")

        self.saldo -= valor


def transferir(origem, destino, valor):
    origem.sacar(valor)

    try:
        destino.depositar(valor)
    except Exception:
        # Desfaz o saque caso o deposito falhe.
        origem.depositar(valor)
        raise


def main():
    conta_a = Conta(500.0)
    conta_b = Conta(200.0)

    print("Saldos iniciais:")
    print(f"Conta A: R$ {conta_a.saldo:.2f}")
    print(f"Conta B: R$ {conta_b.saldo:.2f}")

    try:
        with open("historico.txt", "w", encoding="utf-8") as arquivo:
            try:
                transferir(conta_a, conta_b, 150.0)

                mensagem = "Transferencia de R$ 150,00 realizada."
                print(f"\n{mensagem}")
                arquivo.write(mensagem + "\n")

                transferir(conta_a, conta_b, 1000.0)

            except SaldoInsuficienteError as erro:
                mensagem = f"Erro na transferencia: {erro}"
                print(f"\n{mensagem}")
                arquivo.write(mensagem + "\n")

            except ValorInvalidoError as erro:
                mensagem = f"Erro na operacao: {erro}"
                print(f"\n{mensagem}")
                arquivo.write(mensagem + "\n")

            else:
                print("\nTodas as operacoes foram realizadas.")

    except OSError as erro:
        print(f"Erro ao acessar o arquivo: {erro}")

    finally:
        print("\nFinalizando o processamento.")

    print("\nSaldos finais:")
    print(f"Conta A: R$ {conta_a.saldo:.2f}")
    print(f"Conta B: R$ {conta_b.saldo:.2f}")


if __name__ == "__main__":
    main()