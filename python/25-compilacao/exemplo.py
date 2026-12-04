from estatisticas import (
    calcular_soma,
    calcular_media,
    encontrar_maior
)


def main():
    notas = [7.5, 8.0, 6.5, 9.0, 10.0]

    print(f"Soma: {calcular_soma(notas):.2f}")
    print(f"Media: {calcular_media(notas):.2f}")
    print(f"Maior valor: {encontrar_maior(notas):.2f}")


if __name__ == "__main__":
    main()