# Expressões x Comandos

## Exemplo

O exemplo mostra a atribuição encadeada, tenta compilar código com atribuição dentro de expressões (gerando `SyntaxError`), usa o operador `:=` em uma expressão e em um `while`, a expressão condicional, uma compreensão de lista, um `lambda` e uma chamada de função usada como comando e como expressão.

## Funcionamento

Em Python, a atribuição `=` é um comando: ela não tem valor e só pode aparecer sozinha em uma linha. A forma `a = b = c = 5` é uma atribuição encadeada, parte da sintaxe do comando, e não uma expressão aninhada. Tentar escrever `y = (x = 3) + 1` ou `if x = 3:` é erro de sintaxe, o que o exemplo demonstra com `compile`. Comandos como `if` também não podem ser usados onde um valor é esperado.

Quando é preciso atribuir dentro de uma expressão, usa-se o operador `:=` (Python 3.8+). Em `while (v := proximo()) < 40`, o valor é atribuído a `v` e comparado em seguida. Como o símbolo é diferente de `==` e `=`, não há ambiguidade.

Expressões que produzem valores incluem a expressão condicional (`a if c else b`), compreensões e `lambda`, que só pode conter uma expressão. Uma chamada de função é uma expressão e, como em C, pode ser usada como comando descartando o resultado.

## Decisões da linguagem

Python separa comandos e expressões para tornar o código mais claro e evitar o erro de confundir `=` com `==` em uma condição. A atribuição como expressão existe apenas no operador `:=`, deliberadamente distinto.

Em contrapartida, padrões compactos que em C usam `=` dentro de uma condição precisam de `:=`, e construções com comandos não podem ser usadas dentro de `lambda`.

## Referências

- [Documentação oficial do Python — Assignment expressions](https://docs.python.org/3/reference/expressions.html#assignment-expressions).
- [Documentação oficial do Python — Simple statements](https://docs.python.org/3/reference/simple_stmts.html).
- Slides da disciplina — Expressões x Comandos.
