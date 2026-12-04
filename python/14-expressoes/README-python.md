# Expressões

## Exemplo

O exemplo mostra os operadores de divisão (`/` e `//`), módulo e potência, precedência e associatividade (inclusive a de `**`, que é da direita para a esquerda), comparações encadeadas, o valor devolvido por `and` e `or`, a expressão condicional, o curto-circuito com uma função que imprime ao ser avaliada e inteiros de precisão arbitrária.

## Funcionamento

Em Python, `/` sempre devolve um número real e `//` faz a divisão inteira arredondando para baixo, por isso `-7 // 2` vale `-4`. O operador `**` representa potência e é associativo à direita (`2 ** 3 ** 2` vale `2 ** 9`).

Comparações podem ser encadeadas: `1 < x < 10` equivale a `1 < x and x < 10`, com o significado matemático esperado. Já `and` e `or` não devolvem apenas `True` ou `False`: devolvem o operando que decidiu o resultado. Por isso `0 or "padrao"` resulta em `"padrao"`, e a avaliação para assim que o resultado é conhecido (curto-circuito).

A expressão `a if condicao else b` escolhe um dos valores sem precisar de um comando `if`. Os inteiros (`int`) não têm limite de tamanho, então `2 ** 100` é calculado exatamente, sem estouro.

## Decisões da linguagem

Python favorece que as expressões tenham o significado esperado por quem lê: dois operadores de divisão distintos, comparações encadeadas e inteiros sem limite.

Em contrapartida, a flexibilidade (como `and` e `or` devolverem operandos) exige atenção, e as operações têm custo maior que as equivalentes em C.

## Referências

- [Documentação oficial do Python — Expressions](https://docs.python.org/3/reference/expressions.html).
- Slides da disciplina — Expressões.
