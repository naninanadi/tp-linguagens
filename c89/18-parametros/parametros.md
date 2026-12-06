# Parâmetros

## Exemplo

O exemplo mostra uma função com parâmetros posicionais (`potencia`), a conversão automática de um argumento `int` para `double`, uma função que recebe um vetor e seu tamanho e uma função com número variável de parâmetros (`media`, que usa `stdarg.h`).

## Funcionamento

Em C89, cada parâmetro formal tem um tipo e um nome, e os argumentos da chamada são associados a eles pela posição: em `potencia(2, 3)`, `2` vai para `base` e `3` para `exp`. Como o protótipo informa os tipos, o compilador converte o argumento quando possível, e por isso `metade(5)` recebe `5.0`.

Quando um vetor é passado como parâmetro, o que a função recebe é o endereço do primeiro elemento, e não uma cópia do vetor. Como esse endereço não carrega o tamanho, o número de elementos precisa ser passado em outro parâmetro (`n`).

Funções com número variável de parâmetros declaram `...` e usam as macros `va_start`, `va_arg` e `va_end`. O compilador não verifica quantos argumentos foram passados nem de que tipo: `media` precisa receber a quantidade em `n` e acreditar que os valores seguintes são `int`. Não há valores padrão nem argumentos nomeados.

## Decisões da linguagem

C89 usa uma lista de parâmetros fixa, associada por posição e verificada pelo protótipo. Isso simplifica o compilador e permite chamadas eficientes.

A flexibilidade fica limitada: opcionais exigem funções extras, e as funções variádicas dependem inteiramente da disciplina do programador.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Parâmetros.
