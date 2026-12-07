# 29. Tratamento de Exceções e Erros

## Exemplos

- [C89](./c89.c)
- [Python](./python.py)

## Comparação

O tratamento de exceções e erros permite que um programa identifique situações anormais durante a execução e determine como reagir a elas.

C89 e Python adotam mecanismos diferentes para lidar com essas situações.

Em C89, não existe suporte nativo a exceções. O tratamento de erros é realizado principalmente por meio de códigos de retorno, valores especiais e canais externos, como `errno`. No exemplo, a função `sacar` retorna códigos numéricos para indicar sucesso, valor inválido ou saldo insuficiente.

Em Python, existe um mecanismo nativo de exceções. O comando `raise` sinaliza uma falha, enquanto os blocos `try` e `except` permitem capturá-la e tratá-la. No exemplo, uma tentativa de saque sem saldo suficiente gera uma exceção personalizada, capturada pelo programa.

Outra diferença está na liberação de recursos. Em C89, o programador precisa liberar recursos explicitamente, como fechar arquivos com `fclose`. Python oferece mecanismos como `finally` e `with`, que facilitam a execução de operações de limpeza mesmo quando ocorrem exceções.

## Decisões de projeto

**C89:**

A linguagem não possui um mecanismo nativo de exceções. O programador precisa utilizar retornos de funções, valores especiais ou variáveis externas, como `errno`, para comunicar falhas.

Essa abordagem torna o tratamento explícito, mas exige verificações manuais e atenção para que os erros não sejam ignorados. A liberação de recursos também fica sob responsabilidade do programador.

**Python:**

A linguagem utiliza exceções como mecanismo nativo de tratamento de erros. Isso permite separar o fluxo principal do programa das situações excepcionais e propagar falhas pela cadeia de chamadas.

Além disso, oferece `finally` e gerenciadores de contexto, como `with`, para facilitar a liberação de recursos mesmo quando uma operação falha.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - O tratamento de erros pode ser explícito por meio dos valores retornados.
  - O programador possui controle direto sobre como cada falha será tratada.
  - Não depende de um mecanismo de propagação de exceções.

- Desvantagens:
  - Exige verificações manuais dos retornos das funções.
  - Erros podem ser ignorados caso o programador não verifique os resultados.
  - A liberação de recursos precisa ser realizada explicitamente.
  - O tratamento de erros pode deixar o código mais repetitivo.

**Python:**

- Vantagens:
  - Permite separar o código principal do tratamento de falhas.
  - Exceções podem ser propagadas por diferentes níveis de chamadas.
  - Permite criar exceções personalizadas.
  - `finally` e `with` facilitam a liberação de recursos.

- Desvantagens:
  - Exceções não tratadas podem interromper a execução do programa.
  - Capturas genéricas ou vazias podem esconder problemas.
  - O lançamento e a propagação de exceções possuem custos de execução.
  - O fluxo do programa pode ficar menos evidente quando há muitas exceções.

## Trade-offs

C89 utiliza uma abordagem explícita, na qual as funções comunicam falhas por meio de valores de retorno. Isso permite controlar diretamente as situações de erro, mas aumenta a responsabilidade do programador na verificação dos resultados e na liberação de recursos.

Python utiliza exceções para transferir o controle do ponto em que ocorreu a falha até um bloco de tratamento compatível. Isso reduz a necessidade de verificações repetitivas e facilita a organização do código, mas exige cuidado para não esconder erros ou utilizar exceções como mecanismo de controle de fluxo habitual.

Em relação à segurança de recursos, C89 depende da liberação manual, enquanto Python oferece mecanismos que automatizam parte desse processo.

## Conclusão

As duas linguagens permitem identificar e tratar falhas durante a execução, mas adotam estratégias diferentes.

C89 utiliza principalmente códigos de retorno e verificações explícitas, deixando o controle do tratamento e da liberação de recursos sob responsabilidade do programador.

Python oferece exceções nativas, permitindo propagar e capturar falhas em diferentes níveis da execução. Também disponibiliza mecanismos como `finally` e `with` para facilitar a limpeza de recursos.

Assim, C89 prioriza uma abordagem explícita e manual, enquanto Python oferece um mecanismo estruturado de tratamento de exceções, com maior facilidade para separar a lógica principal das situações de erro.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [GNU C Library Manual — Error Reporting](https://www.gnu.org/software/libc/manual/html_node/Checking-for-Errors.html).
- [Python Documentation — Errors and Exceptions](https://docs.python.org/3/tutorial/errors.html).
- [Python Documentation — Built-in Exceptions](https://docs.python.org/3/library/exceptions.html).
- [Python Documentation — The `with` statement](https://docs.python.org/3/reference/compound_stmts.html#the-with-statement).