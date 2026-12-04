class SaldoInsuficienteError(Exception):
    pass


class Conta:
    def __init__(self, saldo):
        self.saldo = saldo

    def sacar(self, valor):
        if valor <= 0:
            raise ValueError("Valor invalido.")

        if self.saldo < valor:
            raise SaldoInsuficienteError("Saldo insuficiente.")

        self.saldo -= valor


conta = Conta(500.0)

try:
    conta.sacar(700.0)
    print("Saque realizado com sucesso.")

except ValueError as erro:
    print(f"Erro: {erro}")

except SaldoInsuficienteError as erro:
    print(f"Erro: {erro}")

print(f"Saldo atual: R$ {conta.saldo:.2f}")