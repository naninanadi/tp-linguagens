# Comandos

## Exemplo

O exemplo usa `if / elif / else`, `match`, `for` sobre `range` e sobre uma string, `while`, `break` e `continue`, o `else` em laços, a saída de laços aninhados com `return` dentro de uma função e o comando `pass`.

## Funcionamento

Em Python, os blocos são definidos pela indentação, e o `:` indica o início de um bloco. O `for` não conta com índice: ele percorre os elementos de um iterável (`range`, string, lista), atribuindo cada um à variável do laço. O `while` repete enquanto a condição for verdadeira.

O `else` de um laço é executado quando ele termina sem ser interrompido por `break`, o que é útil em buscas. O `match` (Python 3.10+) compara um valor com padrões e executa apenas o primeiro caso que combina, sem passagem para o seguinte, e `2 | 3 | 4` reúne vários valores em um único caso.

Python não tem `goto` nem `do-while`. Para sair de laços aninhados, o exemplo coloca a busca em uma função e usa `return`. O comando `pass` não faz nada e existe porque um bloco não pode ficar vazio.

## Decisões da linguagem

Python reduz o conjunto de comandos e faz da indentação parte da sintaxe, privilegiando a legibilidade. O `for` sobre iteráveis evita erros de índice, e o `else` em laços e o `match` acrescentam recursos sem ampliar muito a linguagem.

Em contrapartida, construções como `do-while` e `goto` precisam ser reescritas com outros comandos.

## Referências

- [Documentação oficial do Python — Compound statements](https://docs.python.org/3/reference/compound_stmts.html).
- [Documentação oficial do Python — Simple statements](https://docs.python.org/3/reference/simple_stmts.html).
- Slides da disciplina — Comandos.
