# 15. Comandos

## Exemplos

- [C89](../../c89/15-comandos/c89.c)
- [Python](../../python/15-comandos/python.py)
- [Comparação em C89](./comparacao-c89.c)
- [Comparação em Python](./comparacao-python.py)
- [Comandos do C89](../../c89/15-comandos/comandos.md)
- [Comandos do Python](../../python/15-comandos/comandos.md)

## Comparação

As duas linguagens oferecem seleção (`if`), repetição (`while`, `for`) e desvio de laços (`break`, `continue`). As diferenças estão na forma desses comandos e nos que existem apenas em uma das linguagens.

Em C89, os blocos são delimitados por chaves, o `for` tem três partes (inicialização, condição, passo), existe `do-while`, `switch` com passagem direta entre casos e `goto`. Em Python, os blocos são definidos pela indentação, o `for` percorre os elementos de uma sequência, não existe `do-while` nem `goto`, os laços aceitam `else` e a seleção de múltiplos casos é feita com `match` (a partir do Python 3.10).

## Decisões de projeto

**C89:**

C89 oferece comandos próximos da forma como a máquina executa: o `for` é uma abreviação de inicialização, teste e passo, o `switch` corresponde a um salto por tabela e o `goto` expõe o desvio incondicional. A linguagem dá ao programador muitos recursos de controle, com pouca restrição de uso.

**Python:**

Python reduz o conjunto de comandos e privilegia a legibilidade: a indentação faz parte da sintaxe, o `for` trabalha com iteráveis, e recursos como `goto` e `do-while` foram omitidos. Em vez deles, usam-se funções, `break`, `return` e o `else` em laços.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - O `for` com três partes dá controle total sobre a contagem.
  - Há `do-while`, `switch` e `goto`, cobrindo diversos estilos de controle.
  - Os comandos mapeiam bem para instruções da máquina.
- Desvantagens:
  - Esquecer `break` em um `switch` faz a execução continuar no caso seguinte.
  - O `goto` pode tornar o fluxo difícil de seguir.
  - Chaves omitidas em um `if` ou `for` levam a erros sutis.

**Python:**

- Vantagens:
  - A indentação obrigatória deixa o código uniforme e fácil de ler.
  - `for` sobre sequências elimina erros de índice.
  - `else` em laços e `match` oferecem recursos adicionais de forma concisa.
- Desvantagens:
  - Não há `do-while`, obrigando a emulá-lo com `while True` e `break`.
  - Não há `goto`, o que exige reorganizar o código (por exemplo, usar funções) para sair de laços aninhados.
  - Erros de indentação mudam o significado ou impedem a execução do programa.

## Trade-offs

C89 prioriza flexibilidade e proximidade com a máquina, aceitando que o programador cometa erros como esquecer um `break` ou abusar do `goto`. Em contrapartida, oferece mais formas de expressar o controle.

Python prioriza legibilidade e uniformidade, reduzindo o conjunto de comandos. Em contrapartida, certas construções precisam ser reescritas de outra forma.

## Conclusão

As duas linguagens cobrem os comandos essenciais de seleção e repetição, mas com filosofias diferentes. C89 oferece um conjunto amplo e próximo da máquina, e Python oferece um conjunto menor, centrado em iteração e legibilidade.

Essas diferenças refletem as decisões de projeto: C89 favorece controle e flexibilidade, e Python favorece clareza e simplicidade.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — Compound statements](https://docs.python.org/3/reference/compound_stmts.html).
- [Documentação oficial do Python — Simple statements](https://docs.python.org/3/reference/simple_stmts.html).
- Slides da disciplina — Comandos.
