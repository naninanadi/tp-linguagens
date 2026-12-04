# Tipos Abstratos de Dados (TADs)

## Exemplo

O exemplo implementa uma pilha de números inteiros utilizando três arquivos: `pilha.h`, `pilha.c` e `exemplo.c`.

O cabeçalho `pilha.h` apresenta o tipo `Pilha` e as operações disponíveis. A implementação em `pilha.c` define a estrutura interna e o funcionamento dessas operações. Já `exemplo.c` utiliza a pilha por meio da interface disponibilizada.

## Funcionamento

Em C89, um TAD pode ser implementado utilizando estruturas, ponteiros e funções organizadas em arquivos separados.

A declaração `typedef struct Pilha Pilha` apresenta um tipo incompleto, permitindo que outros arquivos utilizem ponteiros para `Pilha` sem conhecer seus campos internos.

A definição completa da estrutura fica em `pilha.c`, enquanto o cabeçalho disponibiliza somente as operações permitidas, como criar, empilhar, desempilhar e destruir a pilha.

Essa organização permite que o código cliente utilize o TAD sem depender diretamente de sua representação interna.

## Decisões da linguagem

C89 não possui uma construção específica para declarar TADs ou controlar automaticamente a visibilidade dos campos de uma estrutura.

Por isso, a implementação depende da combinação de tipos incompletos, ponteiros, funções e organização em arquivos de cabeçalho e implementação.

Essa abordagem oferece controle ao programador, mas exige que a separação entre interface e implementação seja construída manualmente.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Tipos Abstratos de Dados e Encapsulamento.

