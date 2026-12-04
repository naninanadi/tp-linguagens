# Expressões

## Exemplo

O exemplo avalia operadores aritméticos (incluindo divisão inteira e com `double`), precedência e associatividade, resultados 0 ou 1 de operadores relacionais e lógicos, atribuição como expressão, incremento pós-fixo e pré-fixo, o operador condicional e o curto-circuito de `&&` e `||` usando uma função que imprime quando é avaliada.

## Funcionamento

Em C89, o tipo dos operandos define a operação. Como `7` e `2` são `int`, `7 / 2` é divisão inteira e resulta em 3; para obter 3.5 é preciso converter um operando (`(double)a / b`). Não existe tipo booleano: operadores relacionais e lógicos produzem `int`, valendo 1 para verdadeiro e 0 para falso.

A precedência define quais operadores são aplicados primeiro (`*` antes de `+`), e a associatividade define a ordem entre operadores de mesma precedência (`100 - 10 - 5` é lido como `(100 - 10) - 5`). A atribuição `=` e os incrementos `++` e `--` são expressões com valor: `j = i++` guarda o valor antigo de `i`, e `j = ++i` guarda o novo.

Os operadores `&&` e `||` avaliam da esquerda para a direita e param assim que o resultado é conhecido, por isso a função do segundo operando não é chamada nos exemplos. Por fim, `1 < x < 10` é lido como `(1 < x) < 10`: o primeiro resultado (0 ou 1) é sempre menor que 10, então a expressão é sempre verdadeira.

## Decisões da linguagem

C89 mantém as expressões próximas da máquina: o tipo dos operandos escolhe a operação, valores lógicos são inteiros e operadores com efeito colateral fazem parte das expressões.

Isso torna o código compacto e eficiente, mas exige atenção às regras de conversão e de precedência. Em C89, o arredondamento da divisão de inteiros negativos depende da implementação.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Expressões.
