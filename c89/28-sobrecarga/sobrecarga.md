# Sobrecarga

## Exemplo

O exemplo implementa operações matemáticas em C89 utilizando funções com nomes diferentes para trabalhar com tipos distintos.

São apresentadas funções para somar números inteiros e reais, além de operações de soma e multiplicação por escalar em vetores bidimensionais.

## Funcionamento

C89 permite utilizar operadores nativos, como `+` e `*`, com diferentes tipos primitivos. Entretanto, não permite que o programador crie novas sobrecargas de funções ou operadores.

Por isso, o exemplo utiliza funções distintas:

- `somar_inteiros`: soma dois inteiros.
- `somar_reais`: soma dois valores reais.
- `vetor_somar`: soma dois vetores.
- `vetor_multiplicar_escalar`: multiplica um vetor por um escalar.

Mesmo que as operações tenham objetivos semelhantes, cada função precisa possuir um identificador diferente.

## Decisões da linguagem

C89 possui comportamentos de operadores definidos para diferentes tipos primitivos, mas não oferece mecanismos para o programador sobrecarregar funções ou operadores.

Essa decisão mantém a linguagem mais simples nesse aspecto, mas reduz a possibilidade de utilizar o mesmo identificador para operações diferentes.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [GNU C Reference Manual](https://www.gnu.org/software/c-intro-and-ref/manual/).