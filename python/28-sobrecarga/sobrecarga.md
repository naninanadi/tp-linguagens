# Sobrecarga

## Exemplo

O exemplo implementa uma classe `Vetor2D` que permite realizar operações matemáticas com objetos por meio dos operadores `+` e `*`.

Também utiliza `singledispatch` para selecionar diferentes implementações da função `descrever`, de acordo com o tipo do primeiro argumento.

## Funcionamento

Python não oferece sobrecarga tradicional de funções por assinatura. Quando duas funções são declaradas com o mesmo nome, a definição mais recente substitui a anterior.

Entretanto, a linguagem oferece mecanismos que permitem comportamentos semelhantes:

- **Métodos especiais:** permitem personalizar operadores. No exemplo, `__add__` implementa a soma de vetores e `__mul__` implementa a multiplicação de um vetor por um escalar.
- **`singledispatch`:** permite registrar diferentes implementações de uma função de acordo com o tipo do primeiro argumento.

O Python seleciona o método especial adequado quando o operador é utilizado e seleciona a implementação registrada pelo `singledispatch` quando a função é chamada.

## Decisões da linguagem

Python permite personalizar o comportamento dos operadores para tornar as operações com objetos mais naturais e expressivas.

Por outro lado, não utiliza a sobrecarga tradicional de funções por assinatura. Em vez disso, oferece mecanismos específicos, como `singledispatch`, para selecionar implementações por tipo.

Essa escolha combina flexibilidade com tipagem dinâmica, mas exige que o programador utilize recursos adicionais para organizar diferentes comportamentos.

## Referências

- [Python Documentation — Data Model](https://docs.python.org/3/reference/datamodel.html#special-method-names).
- [Python Documentation — functools.singledispatch](https://docs.python.org/3/library/functools.html#functools.singledispatch).
- [Python Documentation — typing.overload](https://docs.python.org/3/library/typing.html#typing.overload).