# 28. Sobrecarga

## Exemplos

- [C89](./c89.c)
- [Python](./python.py)

## Comparação

Sobrecarga é um mecanismo do polimorfismo ad-hoc que permite associar um mesmo identificador a diferentes implementações concretas.

C89 e Python apresentam diferenças importantes na forma como esse conceito é implementado.

Em C89, os operadores nativos já possuem comportamentos definidos para diferentes tipos primitivos, como `int` e `double`. Entretanto, a linguagem não permite que o programador crie sobrecargas de funções ou operadores.

Em Python, não existe sobrecarga tradicional de funções por assinatura. Entretanto, a linguagem permite personalizar operadores por meio de métodos especiais, como `__add__` e `__mul__`. Também oferece mecanismos como `singledispatch`, que seleciona implementações de acordo com o tipo do primeiro argumento.

No exemplo coletivo, as duas linguagens realizam a soma de dois vetores. Em C89, a operação é implementada pela função `somar_vetores`. Em Python, o operador `+` é personalizado por meio do método `__add__`.

## Decisões de projeto

**C89:**

A linguagem permite utilizar operadores nativos com diferentes tipos primitivos, mas não permite criar novas sobrecargas. Isso mantém as regras de resolução de operações mais simples, porém exige funções com nomes diferentes para operações semelhantes em tipos distintos.

**Python:**

A linguagem permite personalizar operadores por meio de métodos especiais, tornando a utilização de objetos mais expressiva. Entretanto, não oferece sobrecarga tradicional de funções por assinatura. Para selecionar implementações por tipo, disponibiliza recursos como `singledispatch`.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Regras mais simples para identificação e chamada de funções.
  - O nome da função pode deixar explícita a operação realizada.
  - Comportamentos dos operadores nativos são definidos pela linguagem.

- Desvantagens:
  - Não permite criar sobrecargas de funções ou operadores.
  - Exige nomes diferentes para operações semelhantes.
  - Operações com estruturas próprias podem exigir chamadas menos naturais.

**Python:**

- Vantagens:
  - Permite personalizar operadores para tipos definidos pelo programador.
  - Facilita a escrita de expressões matemáticas com objetos.
  - Oferece mecanismos para selecionar implementações de acordo com tipos.

- Desvantagens:
  - Não possui sobrecarga tradicional de funções por assinatura.
  - A redefinição inadequada de operadores pode tornar o código confuso.
  - O uso de mecanismos adicionais, como `singledispatch`, pode aumentar a complexidade.

## Trade-offs

C89 prioriza regras mais restritas para a definição de funções e operadores, deixando explícitas as operações por meio de identificadores diferentes. Isso reduz a flexibilidade, mas evita que o programador altere o significado dos operadores para tipos próprios.

Python oferece maior expressividade ao permitir a personalização de operadores. Isso facilita a utilização de objetos em operações semelhantes às matemáticas, mas exige cuidado para que o comportamento definido seja intuitivo e coerente.

A possibilidade de utilizar o mesmo operador ou mecanismo para diferentes tipos pode melhorar a legibilidade, desde que as implementações mantenham significados esperados. Caso contrário, a sobrecarga pode esconder o comportamento real de uma operação e dificultar a compreensão do código.

## Conclusão

As duas linguagens permitem operações com diferentes tipos primitivos por meio dos operadores nativos. A principal diferença está na possibilidade de o programador estender esses comportamentos.

C89 não oferece sobrecarga definida pelo programador, exigindo funções específicas para operações com estruturas próprias. Python permite personalizar operadores por meio de métodos especiais e oferece mecanismos como `singledispatch` para selecionar implementações por tipo.

Assim, Python proporciona maior expressividade para operações com objetos, enquanto C89 mantém uma abordagem mais restrita e explícita.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [Python Documentation — Data Model](https://docs.python.org/3/reference/datamodel.html#special-method-names).
- [Python Documentation — functools.singledispatch](https://docs.python.org/3/library/functools.html#functools.singledispatch).
- [Python Documentation — typing.overload](https://docs.python.org/3/library/typing.html#typing.overload).