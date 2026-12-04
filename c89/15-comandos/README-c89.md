# Comandos

## Exemplo

O exemplo usa `if / else if / else`, `switch` com `break` e com casos que compartilham código, os laços `for`, `while` e `do-while`, os desvios `break` e `continue` e um `goto` para sair de dois laços aninhados.

## Funcionamento

Em C89, os blocos são delimitados por chaves e a condição de `if`, `while` e `for` é qualquer expressão: zero é falso e qualquer outro valor é verdadeiro. O `for` agrupa inicialização, condição e passo em uma só linha, e equivale a um `while` com essas três partes.

O `switch` compara o valor com cada `case` e continua executando nos casos seguintes até encontrar um `break`. Por isso os casos 2, 3 e 4 do exemplo compartilham o mesmo código, e por isso esquecer o `break` é uma fonte comum de erros. O `do-while` testa a condição depois do corpo, então o corpo executa pelo menos uma vez, mesmo que a condição comece falsa.

`break` encerra o laço mais interno e `continue` pula para a próxima iteração. Para sair de laços aninhados de uma vez, C89 não tem um `break` com nome, e o `goto` com rótulo é a forma direta de fazer isso.

## Decisões da linguagem

C89 oferece um conjunto amplo de comandos, próximos da forma como a máquina executa: repetição com teste no início ou no fim, seleção por tabela e desvio incondicional.

Isso dá flexibilidade ao programador, mas deixa para ele a responsabilidade de evitar erros como a falta de `break` e o uso excessivo de `goto`.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Comandos.
