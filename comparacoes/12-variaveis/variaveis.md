# 12. Variáveis

## Exemplos

- [C89](../../c89/12-variaveis/c89.c)
- [Python](../../python/12-variaveis/python.py)
- [Comparação em C89](./comparacao-c89.c)
- [Comparação em Python](./comparacao-python.py)
- [Variaveis do C89](../../c89/12-variaveis/variaveis.md)
- [Variaveis do Python](../../python/12-variaveis/variaveis.md)

## Comparação

Em C89, toda variável precisa ser declarada com um tipo, e esse tipo não muda durante a vida da variável. As declarações devem aparecer no início de cada bloco, e o escopo é de bloco, de função ou de arquivo.

Em Python, não há declaração de tipo: uma variável é um nome que pode ser ligado a objetos de qualquer tipo ao longo da execução. O escopo é de função (não existe escopo de bloco), e o tipo pertence ao objeto, não ao nome.

Assim, em C89 `int x = 7; x = 3.9;` mantém `x` como inteiro (o valor vira 3), enquanto em Python o mesmo nome pode referenciar um inteiro, um real e depois uma string.

## Decisões de projeto

**C89:**

C89 usa tipagem estática: o tipo é conhecido em tempo de compilação. Isso permite ao compilador reservar o tamanho certo de memória, gerar código eficiente e detectar incompatibilidades antes da execução. A linguagem também oferece classes de armazenamento (`static`, `const`) para controlar tempo de vida e mutabilidade.

**Python:**

Python usa tipagem dinâmica: o tipo é verificado durante a execução e associado ao objeto. A decisão dispensa declarações e torna o código mais curto e flexível, ao custo de adiar a detecção de erros de tipo.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Erros de tipo são detectados na compilação.
  - Tamanho e layout em memória são previsíveis.
  - Escopo de bloco e `static` permitem controle fino do tempo de vida.
- Desvantagens:
  - Exige declarar todas as variáveis, no início do bloco.
  - Conversões implícitas (como `double` para `int`) podem perder informação sem aviso.
  - Variáveis locais não inicializadas contêm valores indefinidos.

**Python:**

- Vantagens:
  - Não exige declarações, o que reduz o texto do programa.
  - O mesmo nome pode referenciar objetos de tipos diferentes.
  - Variáveis não existem sem valor: usar um nome indefinido gera erro claro.
- Desvantagens:
  - Erros de tipo só aparecem na execução.
  - Não há escopo de bloco, e variáveis de laços e `if` continuam visíveis depois.
  - Não há constantes de verdade, apenas convenção de nomes.

## Trade-offs

C89 prioriza previsibilidade e eficiência, exigindo que o programador declare os tipos e cuide da inicialização e do escopo. Em contrapartida, o código fica mais extenso e rígido.

Python prioriza flexibilidade e rapidez de escrita, deixando os tipos a cargo da execução. Em contrapartida, perde as verificações antecipadas e pode mudar o tipo de uma variável sem que o programador perceba.

## Conclusão

As duas linguagens permitem armazenar e nomear valores, mas diferem no momento em que o tipo é definido. C89 vincula o tipo à variável em tempo de compilação, e Python vincula o tipo ao objeto em tempo de execução.

Essas diferenças refletem as decisões de projeto: C89 favorece verificação e eficiência, e Python favorece flexibilidade e praticidade.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — Naming and binding](https://docs.python.org/3/reference/executionmodel.html#naming-and-binding).
- Slides da disciplina — Variáveis.
