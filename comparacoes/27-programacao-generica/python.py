from typing import TypeVar

T = TypeVar("T")


def maior(a: T, b: T) -> T:
    return max(a, b)


print(f"Maior inteiro: {maior(10, 20)}")
print(f"Maior real: {maior(8.5, 6.3):.2f}")