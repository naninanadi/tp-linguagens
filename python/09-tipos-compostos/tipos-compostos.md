# Tipos compostos — Python

## Mecanismos oferecidos

- **Produto cartesiano:** a **tupla** (`(3, 4)`), imutável, com campos por posição. Para campos nomeados, usam-se classes ou recursos como `namedtuple` e `dataclass`.
- **Mapeamento:** a **lista** (`[10, 20, 30]`), mutável, de tamanho variável e com elementos de tipos quaisquer, e o **dicionário** (`{"ana": 20}`), que associa chaves (não só inteiros) a valores.
- **União:** não existe como tipo à parte, porque a tipagem é dinâmica e uma variável pode referenciar qualquer tipo. As anotações opcionais (`int | str`) servem de documentação e de apoio a ferramentas externas, e o interpretador não as verifica.
- **Tipos recursivos:** são naturais, pois um objeto pode conter referências a objetos do mesmo tipo (por exemplo, uma lista que contém listas).

## Exemplo

Arquivo: [`compostos.py`](compostos.py)

```
python3 compostos.py
```

Saída observada (Python 3.12.3, CPython):

```
Ponto: (3, 4) x = 3 y = 4
TypeError: 'tuple' object does not support item assignment
v = [10, 'vinte', 30, 40]
idades['bruno'] = 25
idades = {'ana': 20, 'bruno': 25, 'carla': 31}
```

A tupla rejeita alteração, a lista aceita crescer e misturar tipos, e o dicionário usa texto como chave.

## Referências

- PYTHON SOFTWARE FOUNDATION. Data Structures. In: The Python Tutorial. Disponível em: [https://docs.python.org/3/tutorial/datastructures.html](https://docs.python.org/3/tutorial/datastructures.html) (não aberto; conferir)
- PYTHON SOFTWARE FOUNDATION. Built-in Types: Sequence Types, Mapping Types. In: The Python Standard Library. Disponível em: [https://docs.python.org/3/library/stdtypes.html](https://docs.python.org/3/library/stdtypes.html)
- DATACAMP. Tutorial de estruturas de dados Python. 16 jan. 2025. Disponível em: [https://www.datacamp.com/pt/tutorial/data-structures-python](https://www.datacamp.com/pt/tutorial/data-structures-python) (apresenta listas, tuplas, dicionários e conjuntos, com exemplos; a tupla é imutável e a lista é mutável)