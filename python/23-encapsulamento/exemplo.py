class Conta:
    def __init__(self, saldo_inicial=0.0):
        if saldo_inicial < 0:
            raise ValueError("O saldo inicial nao pode ser negativo.")

        self.__saldo = saldo_inicial

    def depositar(self, valor):
        if valor <= 0:
            return False

        self.__saldo += valor
        return True

    def sacar(self, valor):
        if valor <= 0 or valor > self.__saldo:
            return False

        self.__saldo -= valor
        return True

    def consultar_saldo(self):
        return self.__saldo


conta = Conta(100.0)

conta.depositar(50.0)
conta.sacar(30.0)

print(f"Saldo: R$ {conta.consultar_saldo():.2f}")

if not conta.sacar(200.0):
    print("Saque nao permitido.")

print(f"Saldo final: R$ {conta.consultar_saldo():.2f}")