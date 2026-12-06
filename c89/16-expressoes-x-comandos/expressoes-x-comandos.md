# Expressões x Comandos

## Exemplo

O exemplo usa atribuição como expressão (`a = b = c = 5` e `y = (x = 3) + 1`), atribuição dentro da condição de um `while`, incremento pós-fixo e pré-fixo, o operador condicional, o operador vírgula em um `for` e uma chamada de função usada tanto como comando quanto como expressão.

## Funcionamento

Em C89, a atribuição `=` é um operador: ela guarda o valor e devolve o valor atribuído. Por isso `a = b = c = 5` funciona (lido da direita para a esquerda) e `(x = 3) + 1` vale 4. O mesmo vale para `++` e `--`, que alteram a variável e também têm um valor.

Isso permite colocar a atribuição na condição do laço: em `while ((v = proximo()) < 40)`, a função é chamada, o resultado é guardado em `v` e comparado com 40, tudo na mesma expressão. Os parênteses são necessários por causa da precedência.

O operador vírgula avalia suas partes em ordem e devolve a última, e por isso permite inicializar e atualizar duas variáveis no cabeçalho do `for`. Uma chamada de função pode ser usada como comando (o valor devolvido é descartado) ou como parte de uma expressão. Qualquer expressão seguida de `;` é um comando.

## Decisões da linguagem

C89 faz de atribuição, incremento e vírgula operadores com valor, o que permite escrever código curto e juntar uma ação e o seu resultado.

Em contrapartida, a linguagem aceita escritas como `if (x = 3)`, que atribui em vez de comparar e não gera erro de compilação.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Expressões x Comandos.
