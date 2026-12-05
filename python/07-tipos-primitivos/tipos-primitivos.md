# Tipos primitivos

## Principais tipos oferecidos

Em Python, todo valor é um objeto, então não há uma separação entre tipos "primitivos" e objetos. Os tipos básicos embutidos são:

- **Numéricos:** `int`, `float` e `complex`.
- **Booleano:** `bool`, com os valores `True` e `False`. É subtipo de `int`.
- **Texto:** `str`.

O `int` tem precisão arbitrária: não há limite fixo de tamanho, só a memória disponível. O `float` costuma ser o `double` de 64 bits (IEEE 754) da plataforma, e `sys.float_info` informa os limites da implementação. Ao contrário do C, os tipos não têm variantes `short`, `long` ou `unsigned`.

## Exemplo

Arquivo: [`tipos.py`](tipos.py)

```
python3 tipos.py
```

Saída observada (Python 3.12.3, CPython):

```
int float bool complex str
2**100 = 1267650600228229401496703205376
sys.maxsize = 9223372036854775807
float max = 1.7976931348623157e+308
True + True = 2
isinstance(True, int) = True
```

## Referências

- PYTHON SOFTWARE FOUNDATION. Built-in Types. In: The Python Standard Library. Disponível em: [https://docs.python.org/3/library/stdtypes.html](https://docs.python.org/3/library/stdtypes.html)
- DORMIN, Daniel. Tipos primitivos em Python. DEV Community, 11 fev. 2022. Disponível em: [https://dev.to/dormin/tipos-primitivos-em-python-10jg](https://dev.to/dormin/tipos-primitivos-em-python-10jg) (material introdutório complementar; o código de exemplo do texto usa `true` em minúsculas, que em Python é `True`)
- DATACAMP. Tutorial de estruturas de dados Python. 16 jan. 2025. Disponível em: [https://www.datacamp.com/pt/tutorial/data-structures-python](https://www.datacamp.com/pt/tutorial/data-structures-python) 