def calcular_soma(valores):
    return sum(valores)


def calcular_media(valores):
    if not valores:
        return 0

    return calcular_soma(valores) / len(valores)


def encontrar_maior(valores):
    if not valores:
        return 0

    return max(valores)