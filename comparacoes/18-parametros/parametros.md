# 18. Parâmetros

## Exemplos

- [C89](../../c89/18-parametros/c89.c)
- [Python](../../python/18-parametros/python.py)
- [Comparação em C89](./comparacao-c89.c)
- [Comparação em Python](./comparacao-python.py)
- [Parâmetros do C89](../../c89/18-parametros/parametros.md)
- [Parâmetros do Python](../../python/18-parametros/parametros.md)

## Comparação

Nas duas linguagens, os parâmetros formais (da definição) recebem os valores dos parâmetros reais (da chamada). A diferença está em como os argumentos são associados e em quanta flexibilidade a lista de parâmetros oferece.

Em C89, a associação é sempre por posição, o número de argumentos precisa coincidir com a declaração (exceto em funções variádicas, que usam `stdarg.h`), não há valores padrão nem parâmetros nomeados, e o tipo de cada parâmetro é declarado e verificado pelo protótipo. Python permite argumentos por posição e por nome, valores padrão, número variável de argumentos (`*args` e `**kwargs`) e parâmetros somente nomeados ou somente posicionais, sem declarar tipos.

## Decisões de projeto

**C89:**

C89 adota uma lista de parâmetros simples e fixa: tipo, nome e posição. A regra é fácil de implementar e verificar em tempo de compilação, e a única exceção é o mecanismo de variádicas, que fica a cargo do programador (ele precisa saber quantos argumentos existem e de que tipo).

**Python:**

Python oferece vários modos de associar argumentos a parâmetros, privilegiando a legibilidade das chamadas e a flexibilidade da função. A decisão permite adicionar parâmetros opcionais sem alterar chamadas existentes, ao custo de regras de associação mais elaboradas.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Regras simples: posição, tipo e quantidade fixos.
  - O compilador verifica os argumentos pelo protótipo e converte tipos quando possível.
  - Chamadas eficientes, sem processamento de nomes ou valores padrão.
- Desvantagens:
  - Não há valores padrão: é preciso criar funções extras ou passar valores sentinela.
  - Não há parâmetros nomeados, e chamadas com muitos argumentos ficam pouco legíveis.
  - Funções variádicas não têm verificação de tipos nem de quantidade.
  - Vetores precisam ser acompanhados de um parâmetro com o tamanho.

**Python:**

- Vantagens:
  - Argumentos nomeados deixam as chamadas autoexplicativas.
  - Valores padrão tornam parâmetros opcionais.
  - `*args` e `**kwargs` permitem funções genéricas.
- Desvantagens:
  - Valores padrão mutáveis são avaliados uma única vez e podem ser compartilhados entre chamadas.
  - A falta de tipos declarados deixa erros de tipo para a execução.
  - Mais formas de passar argumentos significam mais regras para aprender.

## Trade-offs

C89 prioriza simplicidade e verificação em compilação, com uma lista de parâmetros rígida. Em contrapartida, exige funções adicionais ou convenções para cobrir parâmetros opcionais.

Python prioriza flexibilidade e legibilidade das chamadas, aceitando regras mais complexas e menos verificação antecipada.

## Conclusão

As duas linguagens passam valores a subprogramas por parâmetros, mas com graus muito diferentes de flexibilidade. C89 oferece associação posicional fixa, e Python oferece argumentos nomeados, valores padrão e quantidade variável.

Essas diferenças refletem as decisões de projeto: C89 favorece simplicidade e verificação em tempo de compilação, e Python favorece flexibilidade e clareza de uso.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — More on Defining Functions](https://docs.python.org/3/tutorial/controlflow.html#more-on-defining-functions).
- Slides da disciplina — Parâmetros.
