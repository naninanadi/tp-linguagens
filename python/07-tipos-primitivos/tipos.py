import sys

# Cada valor e um objeto; type() mostra o tipo
print(type(10).__name__, type(1.5).__name__, type(True).__name__,
      type(2 + 3j).__name__, type("a").__name__)

# int: precisao arbitraria, sem limite fixo de tamanho
print("2**100 =", 2**100)
print("sys.maxsize =", sys.maxsize)

# float: costuma ser o double de 64 bits (IEEE 754) na plataforma
print("float max =", sys.float_info.max)

# bool existe e e subtipo de int
print("True + True =", True + True)
print("isinstance(True, int) =", isinstance(True, int))