# 16. Expressões x Comandos

## Exemplos

- [C89](../../c89/16-expressoes-x-comandos/c89.c)
- [Python](../../python/16-expressoes-x-comandos/python.py)
- [Comparação em C89](./comparacao-c89.c)
- [Comparação em Python](./comparacao-python.py)
- [Expressões x Comandos do C89](../../c89/16-expressoes-x-comandos/expressoes-x-comandos.md)
- [Expressões x Comandos do Python](../../python/16-expressoes-x-comandos/expressoes-x-comandos.md)

## Comparação

Uma expressão produz um valor, e um comando executa uma ação. As duas linguagens têm os dois conceitos, mas a fronteira entre eles é diferente.

Em C89, a fronteira é difusa: a atribuição (`=`), o incremento (`++`) e a chamada de função são expressões com valor, e qualquer expressão seguida de `;` vira um comando. Isso permite escrever `y = (x = 3) + 1` e `while ((v = proximo()) < 40)`. Em Python, a atribuição é um comando, e usá-la dentro de uma expressão é erro de sintaxe. Quando é necessário atribuir dentro de uma expressão, usa-se o operador `:=` (a partir do Python 3.8), que é explícito.

## Decisões de projeto

**C89:**

C89 trata atribuição, incremento e vírgula como operadores com valor. Isso permite escrever laços e testes de forma compacta, juntando uma ação e seu resultado em um único lugar, em linha com o objetivo de oferecer código curto e próximo da máquina.

**Python:**

Python separa claramente comandos e expressões. A atribuição é um comando para evitar o erro clássico de escrever `=` no lugar de `==` em uma condição, e a atribuição como expressão ficou restrita a um operador próprio (`:=`), que não pode ser confundido com a comparação.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Código compacto, com atribuição e teste na mesma expressão.
  - Atribuição encadeada e operador vírgula funcionam em qualquer lugar.
  - Qualquer expressão pode ser usada como comando.
- Desvantagens:
  - `if (x = 3)` compila e atribui em vez de comparar.
  - Expressões com efeitos colaterais tornam o código mais difícil de ler.
  - O resultado pode depender da ordem de avaliação em alguns casos.

**Python:**

- Vantagens:
  - A confusão entre `=` e `==` em condições é barrada pela sintaxe.
  - A diferença entre comando e expressão é clara.
  - O `:=` permite atribuir dentro de expressões quando isso realmente ajuda.
- Desvantagens:
  - Padrões como "ler e testar" exigem `:=` ou um laço com `break`.
  - `lambda` aceita apenas uma expressão, não comandos.
  - A linguagem tem duas formas de atribuição (`=` e `:=`).

## Trade-offs

C89 prioriza concisão e flexibilidade, aceitando que erros simples (como `=` no lugar de `==`) passem sem erro de compilação. Em contrapartida, o código pode ficar menos claro.

Python prioriza segurança e clareza, restringindo onde a atribuição pode aparecer. Em contrapartida, algumas construções compactas de C precisam de uma sintaxe própria.

## Conclusão

As duas linguagens distinguem expressões (que têm valor) de comandos (que executam ações), mas C89 mistura os dois de forma ampla, enquanto Python os separa e abre uma exceção controlada com `:=`.

Essas diferenças refletem as decisões de projeto: C89 favorece compactação e liberdade, e Python favorece clareza e prevenção de erros.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — Assignment expressions](https://docs.python.org/3/reference/expressions.html#assignment-expressions).
- [Documentação oficial do Python — Simple statements](https://docs.python.org/3/reference/simple_stmts.html).
- Slides da disciplina — Expressões x Comandos.
