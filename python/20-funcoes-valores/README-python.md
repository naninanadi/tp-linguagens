# Funções e valores de retorno

## Exemplo

O exemplo mostra uma função com retorno simples, uma função sem `return` (que devolve `None`), o retorno de vários valores como tupla, o retorno antecipado com `None`, uma função que devolve outra função e um gerador que devolve valores com `yield`.

## Funcionamento

Em Python, `return` pode devolver qualquer objeto, e o tipo não é declarado. Se a função termina sem `return`, ela devolve `None`, como mostra `saudar()`.

Quando se escreve `return a, b`, a função devolve uma única tupla, e o chamador pode desempacotá-la em variáveis (`menor, maior = resultado`). Isso substitui as estruturas e os ponteiros de saída usados em C. `None` também é usado como "sem resultado", como em `dividir(10, 0)`.

Como funções são objetos, uma função pode ser devolvida por outra (`criar_multiplicador`), e a função devolvida continua usando o valor de `n`. Um gerador usa `yield` no lugar de `return`: em vez de devolver tudo de uma vez, entrega um valor a cada passo do `for` e retoma de onde parou. Como não há tipos declarados, `quadrado` funciona com `int` e `float`, mas falha em tempo de execução com um tipo que não suporte `*`.

## Decisões da linguagem

Python permite devolver qualquer objeto, com tupla e desempacotamento para vários valores e `None` para a ausência de resultado. Isso simplifica o código e torna as funções mais genéricas.

Em contrapartida, o tipo do retorno não é verificado antes da execução, e esquecer o `return` produz `None` sem aviso.

## Referências

- [Documentação oficial do Python — The return statement](https://docs.python.org/3/reference/simple_stmts.html#the-return-statement).
- [Documentação oficial do Python — Defining Functions](https://docs.python.org/3/tutorial/controlflow.html#defining-functions).
- Slides da disciplina — Funções e valores de retorno.
