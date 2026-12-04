# Tratamento de Exceções e Erros

## Exemplo

O exemplo implementa um sistema simples de contas bancárias com operações de depósito, saque e transferência.

São utilizadas exceções personalizadas para representar valores inválidos e saldo insuficiente. O programa também utiliza `try`, `except`, `else`, `finally` e `with` para demonstrar o tratamento de falhas e a liberação de recursos.

## Funcionamento

Python possui um mecanismo nativo de exceções. O comando `raise` sinaliza uma exceção, enquanto os blocos `try` e `except` permitem executar operações e capturar falhas.

O exemplo define duas exceções próprias:

- `ValorInvalidoError`: indica que um valor informado é inválido.
- `SaldoInsuficienteError`: indica que não existe saldo suficiente para realizar uma operação.

Também são utilizados outros mecanismos:

- `else`: executa quando não ocorre uma exceção no bloco `try`.
- `finally`: executa ao final do processamento, independentemente de ocorrer uma exceção.
- `with`: gerencia o ciclo de vida do arquivo, garantindo seu fechamento ao sair do bloco.

As exceções também podem ser propagadas por diferentes níveis de chamadas até encontrar um bloco de tratamento compatível.

## Decisões da linguagem

Python utiliza exceções como mecanismo nativo de tratamento de erros, permitindo separar a lógica principal das operações do tratamento de situações excepcionais.

A linguagem também oferece gerenciadores de contexto para automatizar a liberação de recursos, reduzindo a necessidade de fechamento manual de arquivos e outros objetos.

Essa abordagem facilita a organização do código, mas exige cuidado para capturar exceções específicas e evitar que falhas inesperadas sejam escondidas.

## Referências

- [Python Documentation — Errors and Exceptions](https://docs.python.org/3/tutorial/errors.html).
- [Python Documentation — Built-in Exceptions](https://docs.python.org/3/library/exceptions.html).
- [Python Documentation — The `with` statement](https://docs.python.org/3/reference/compound_stmts.html#the-with-statement).