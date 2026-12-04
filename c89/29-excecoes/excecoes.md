# Tratamento de Exceções e Erros

## Exemplo

O exemplo implementa um sistema simples de contas bancárias com operações de depósito, saque e transferência.

As funções retornam códigos de status para representar o resultado das operações, como sucesso, valor inválido e saldo insuficiente. O programa também registra as operações em um arquivo de histórico.

## Funcionamento

C89 não possui um mecanismo nativo de exceções. Por isso, o exemplo utiliza um tipo enumerado chamado `Status` para representar os resultados possíveis das operações.

As funções retornam valores como `SUCESSO`, `VALOR_INVALIDO` e `SALDO_INSUFICIENTE`. A função que realiza a chamada precisa verificar o resultado e decidir como tratar cada situação.

O arquivo de histórico é aberto com `fopen` e fechado explicitamente com `fclose`. O programador é responsável por verificar falhas e liberar os recursos utilizados.

## Decisões da linguagem

C89 utiliza mecanismos explícitos para sinalizar falhas, como códigos de retorno, valores especiais e a variável externa `errno`.

Essa abordagem torna o tratamento de erros visível no fluxo do programa, mas exige verificações manuais em cada operação. Também exige atenção à liberação de recursos, pois a linguagem não possui mecanismos como `finally` ou gerenciadores de contexto.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [GNU C Library Manual — Error Reporting](https://www.gnu.org/software/libc/manual/html_node/Checking-for-Errors.html).