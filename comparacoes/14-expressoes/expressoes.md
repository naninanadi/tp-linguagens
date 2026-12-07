# 14. Expressões

## Exemplos

- [C89](../../c89/14-expressoes/c89.c)
- [Python](../../python/14-expressoes/python.py)
- [Comparação em C89](./comparacao-c89.c)
- [Comparação em Python](./comparacao-python.py)
- [Expressões do C89](../../c89/14-expressoes/expressoes.md)
- [Expressões do Python](../../python/14-expressoes/expressoes.md)

## Comparação

As duas linguagens combinam operandos e operadores em expressões, seguindo regras de precedência e associatividade, e usam curto-circuito em operadores lógicos. As diferenças estão no significado de alguns operadores e no tipo dos resultados.

Em C89, a divisão entre inteiros resulta em inteiro (`7 / 2` vale 3), os operadores relacionais e lógicos produzem `int` (0 ou 1), a atribuição e o incremento são expressões, e `1 < x < 10` é lido como `(1 < x) < 10`. Em Python, `/` sempre resulta em real e `//` faz a divisão inteira, as comparações podem ser encadeadas (`1 < x < 10` tem o significado matemático), `and` e `or` devolvem um dos operandos e os inteiros têm precisão arbitrária.

## Decisões de projeto

**C89:**

C89 mantém as expressões próximas das operações da máquina: o tipo dos operandos define a operação (inteiro divide como inteiro), booleanos são inteiros e efeitos colaterais (`++`, `=`) fazem parte das expressões. Isso gera código curto e eficiente, mas deixa a interpretação nas mãos de regras que o programador precisa conhecer.

**Python:**

Python privilegia que a expressão tenha o significado esperado por quem lê: dois operadores de divisão com resultados distintos, comparações encadeadas como na matemática e inteiros que não estouram. Isso reduz surpresas, ao custo de operações mais elaboradas por trás de cada operador.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Operadores mapeiam diretamente para operações da máquina.
  - Expressões com efeitos colaterais (`i++`, `a = b = c`) são compactas.
  - Resultados previsíveis em tamanho e desempenho.
- Desvantagens:
  - `1 < x < 10` compila, mas não tem o significado esperado.
  - Divisão entre inteiros descarta a parte decimal sem aviso.
  - Estouro de inteiros e ordem de avaliação de alguns operandos não são bem definidos.

**Python:**

- Vantagens:
  - Comparações encadeadas e operadores `//` e `**` tornam as expressões mais claras.
  - Inteiros sem limite de tamanho evitam estouro.
  - `and`, `or` e a expressão condicional permitem escrever valores padrão de forma curta.
- Desvantagens:
  - Cada operação é mais lenta, por ser resolvida em tempo de execução.
  - `and` e `or` devolvem operandos (não apenas `True` ou `False`), o que pode surpreender.
  - O tipo do resultado depende dos objetos em tempo de execução.

## Trade-offs

C89 prioriza proximidade com a máquina e compactação, exigindo que o programador conheça as regras de conversão e precedência. Em contrapartida, expressões escritas de forma intuitiva podem ter resultado inesperado.

Python prioriza clareza e comportamento intuitivo, com operadores mais ricos. Em contrapartida, perde desempenho e previsibilidade de baixo nível.

## Conclusão

As duas linguagens oferecem expressões com os mesmos elementos básicos, mas diferem no significado dos operadores e nos tipos dos resultados. C89 segue a lógica da máquina, e Python segue a lógica de quem escreve e lê o programa.

Essas diferenças refletem as decisões de projeto: C89 favorece eficiência e controle, e Python favorece legibilidade e segurança.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — Expressions](https://docs.python.org/3/reference/expressions.html).
- Slides da disciplina — Expressões.
