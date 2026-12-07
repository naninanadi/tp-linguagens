# 27. Programação Genérica

## Exemplos

- [C89](./c89.c)
- [Python](./python.py)

## Comparação

A programação genérica permite desenvolver funções e estruturas reutilizáveis para diferentes tipos de dados, evitando a duplicação de algoritmos cuja lógica não depende de um tipo específico.

Em C89, não existe suporte nativo a parâmetros de tipo. Entretanto, é possível simular parte desse comportamento utilizando ponteiros genéricos (`void *`) e ponteiros para funções. No exemplo, a função `maior` recebe dois valores e uma função de comparação, permitindo reutilizar o mesmo algoritmo para inteiros e números reais.

Em Python, a programação genérica pode ser representada por meio de `TypeVar` e `Generic`, disponibilizados pelo módulo `typing`. No exemplo, `TypeVar` representa o tipo dos parâmetros da função `maior`, permitindo reutilizar a mesma implementação com diferentes tipos de valores.

Uma diferença importante está na verificação dos tipos. C89 possui tipagem estática, mas a utilização de `void *` remove parte das informações de tipo necessárias para verificar a compatibilidade dos dados. Já Python possui tipagem dinâmica, e suas anotações genéricas permitem que ferramentas externas de análise estática verifiquem algumas inconsistências, sem impor essas restrições automaticamente durante a execução.

## Decisões de projeto

**C89:**

- Não possui mecanismos nativos de programação genérica.
- Permite utilizar `void *` para trabalhar com dados de diferentes tipos.
- Utiliza ponteiros para funções para fornecer operações específicas, como comparação.
- Exige que o programador garanta a compatibilidade entre os dados e as operações utilizadas.

**Python:**

- Oferece tipagem dinâmica, permitindo reutilizar funções com diferentes tipos.
- Disponibiliza `TypeVar` para representar parâmetros de tipo.
- Permite criar classes genéricas por meio de `Generic`.
- Utiliza anotações de tipo principalmente para documentação e análise estática, sem impor verificações obrigatórias pelo interpretador durante a execução.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Permite reutilizar algoritmos sem duplicar implementações.
  - Oferece flexibilidade por meio de ponteiros genéricos.
  - Permite controlar explicitamente as operações específicas de cada tipo.

- Desvantagens:
  - Não possui suporte nativo a parâmetros de tipo.
  - Exige implementação manual dos comparadores e conversões.
  - A utilização de `void *` reduz a capacidade do compilador de verificar a compatibilidade entre os tipos.

**Python:**

- Vantagens:
  - Permite reutilizar funções e classes com diferentes tipos.
  - Oferece recursos de tipagem genérica por meio de `TypeVar` e `Generic`.
  - Reduz a necessidade de implementar mecanismos manuais para lidar com diferentes tipos.

- Desvantagens:
  - As anotações genéricas não são verificadas obrigatoriamente pelo interpretador durante a execução.
  - A tipagem dinâmica permite que incompatibilidades apareçam somente durante a execução.
  - A análise estática depende de ferramentas externas e da qualidade das anotações utilizadas.

## Trade-offs

C89 não possui programação genérica nativa, mas permite construir soluções reutilizáveis por meio de ponteiros genéricos e funções de comparação. Essa abordagem oferece flexibilidade, porém exige mais código e transfere ao programador a responsabilidade de garantir a compatibilidade dos tipos.

Python oferece uma abordagem mais simples, permitindo reutilizar funções com diferentes tipos e disponibilizando recursos de tipagem genérica para ferramentas de análise estática. Entretanto, essas anotações não representam restrições obrigatórias aplicadas pelo interpretador durante a execução.

Assim, C89 exige maior controle manual sobre os tipos utilizados, enquanto Python prioriza flexibilidade e simplicidade na reutilização de código.

## Conclusão

As duas linguagens permitem evitar a duplicação de algoritmos por meio de abstrações reutilizáveis, mas utilizam mecanismos diferentes.

C89 simula parte da programação genérica utilizando `void *` e ponteiros para funções, sem oferecer parâmetros de tipo nativos. Python disponibiliza recursos como `TypeVar` e `Generic`, além de sua própria tipagem dinâmica, facilitando a criação de funções e estruturas reutilizáveis.

Dessa forma, Python oferece mecanismos mais diretos para programação genérica, enquanto C89 exige soluções manuais para alcançar resultados semelhantes.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [GNU C Reference Manual — Void Pointers](https://www.gnu.org/software/c-intro-and-ref/manual/html_node/Void-Pointers.html).
- [Python Documentation — Generics](https://docs.python.org/3/library/typing.html#generics).
- [Python Documentation — TypeVar](https://docs.python.org/3/library/typing.html#typing.TypeVar).
- [Python Documentation — Generic](https://docs.python.org/3/library/typing.html#typing.Generic).