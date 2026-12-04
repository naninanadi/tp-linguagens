class Conta:
    def __init__(self, saldo):
        self.__saldo = saldo

    def sacar(self, valor):
        if valor <= 0 or valor > self.__saldo:
            return False

        self.__saldo -= valor
        return True

    def consultar_saldo(self):
        return self.__saldo


conta = Conta(100.0)

conta.sacar(30.0)

print(f"Saldo: {conta.consultar_saldo():.2f}")