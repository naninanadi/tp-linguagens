# Variáveis

## Exemplo

O exemplo declara variáveis de tipos diferentes (`int`, `double`, `char`, `const int`), mostra a conversão de `double` para `int`, o escopo de bloco com uma variável que esconde outra, uma variável global, uma `static` local que mantém o valor entre chamadas e o uso de `const`.

## Funcionamento

Em C89, cada variável tem um tipo fixo declarado antes do uso, e as declarações devem vir no início do bloco, antes de qualquer comando. O tipo define quanto espaço a variável ocupa (`sizeof`) e como o valor é interpretado. Por isso, atribuir `3.9` a um `int` não muda o tipo da variável: o valor é convertido e a parte decimal é descartada.

O escopo é de bloco: uma variável declarada dentro de `{ }` só existe ali, e pode esconder uma variável de mesmo nome do bloco externo. Variáveis globais existem durante todo o programa e começam com valor zero. Uma variável local comum é recriada a cada chamada da função, mas uma local `static` é criada uma única vez e preserva o valor, o que explica `chamadas` aumentar enquanto `local` volta sempre a 1.

Variáveis locais não inicializadas têm valor indefinido, e `const` impede a alteração do valor, gerando erro de compilação se houver tentativa.

## Decisões da linguagem

C89 usa tipagem estática e declarações obrigatórias no início do bloco. Isso facilita a vida do compilador e permite detectar erros de tipo antes da execução, e `static` e `const` dão controle sobre tempo de vida e mutabilidade.

Em contrapartida, o programador precisa declarar tudo explicitamente e lidar com conversões implícitas e inicialização.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Variáveis.
