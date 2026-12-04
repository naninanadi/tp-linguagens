# Memória

## Exemplo

O exemplo mostra os endereços de uma variável global (área estática), uma local (pilha) e um bloco de `malloc` (heap). Também usa `calloc` para obter memória zerada, `realloc` para ampliar um bloco e `free` para liberar a memória, sempre verificando se a alocação retornou `NULL`.

## Funcionamento

Em C89, a memória de um programa se divide em regiões: a área estática (variáveis globais e `static`), a pilha (variáveis locais, liberadas ao fim da função) e o heap (memória dinâmica). Os endereços impressos mostram que cada uma fica em uma região diferente.

A memória dinâmica é pedida com `malloc` (sem inicializar), `calloc` (inicializada com zero) e `realloc` (altera o tamanho de um bloco, preservando o conteúdo). Qualquer uma pode retornar `NULL` em caso de falha, por isso o resultado é testado. No `realloc`, usa-se um ponteiro temporário para não perder o bloco original se a operação falhar.

Cada bloco alocado precisa de exatamente um `free`. Sem ele, a memória permanece reservada até o fim do programa (vazamento). Usar o bloco depois do `free` ou liberá-lo duas vezes é comportamento indefinido, e por isso o exemplo atribui `NULL` aos ponteiros liberados.

## Decisões da linguagem

C89 não gerencia memória por conta própria. As funções de alocação e liberação são fornecidas pela biblioteca padrão, e o programador decide quando usar cada uma.

Isso evita custos escondidos e dá controle total, mas torna o programador responsável por vazamentos, liberações duplicadas e acessos inválidos.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Memória.
