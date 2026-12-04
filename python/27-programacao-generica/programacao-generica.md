# Programação Genérica

## Exemplo

O exemplo demonstra a programação genérica em Python por meio de `TypeVar` e `Generic`.

A função `encontrar_maior` recebe uma lista de elementos de um tipo parametrizado, enquanto a classe `Colecao` permite armazenar e manipular elementos de diferentes tipos utilizando a mesma implementação.

Assim, a mesma abstração pode ser utilizada com inteiros, números reais e textos, sem duplicar o código.

## Funcionamento

Python permite criar abstrações genéricas utilizando recursos do módulo `typing`.

O `TypeVar` representa um parâmetro de tipo, permitindo que uma função ou classe trabalhe com diferentes tipos de dados. Já `Generic[T]` permite definir classes parametrizadas por esse tipo.

No exemplo, a classe `Colecao` utiliza `Generic[T]` para representar coleções de elementos de diferentes tipos. A função `encontrar_maior` utiliza o mesmo parâmetro de tipo para receber uma lista e retornar um elemento correspondente.

As anotações permitem que ferramentas de análise estática verifiquem a consistência dos tipos utilizados, mas não impõem automaticamente essas restrições durante a execução normal do programa.

Além disso, Python possui tipagem dinâmica, permitindo que funções e classes sejam utilizadas com diferentes tipos mesmo sem declarar explicitamente parâmetros genéricos.

## Decisões da linguagem

Python oferece flexibilidade por meio de sua tipagem dinâmica e também disponibiliza recursos de tipagem genérica para documentar e analisar o uso de tipos.

O `TypeVar` permite representar tipos parametrizados, enquanto `Generic` possibilita criar classes genéricas.

Diferentemente de linguagens como C++ e Rust, as anotações de tipo do Python não são aplicadas como verificações obrigatórias pelo interpretador durante a execução.

Essa abordagem prioriza a flexibilidade, permitindo combinar a utilização dinâmica da linguagem com ferramentas externas de análise estática.

## Referências

- [Python Documentation — Generics](https://docs.python.org/3/library/typing.html#generics).
- [Python Documentation — TypeVar](https://docs.python.org/3/library/typing.html#typing.TypeVar).
- [Python Documentation — Generic](https://docs.python.org/3/library/typing.html#typing.Generic).