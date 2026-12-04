# Compilação

## Exemplo

O exemplo demonstra a compilação separada de um programa de cálculo de estatísticas, dividido em três arquivos:

- `estatisticas.h`: declara as funções disponibilizadas pelo módulo.
- `estatisticas.c`: implementa as operações de cálculo.
- `main.c`: utiliza as funções do módulo para apresentar os resultados.

Cada arquivo-fonte é compilado individualmente, gerando um arquivo objeto (`.o`). Posteriormente, esses arquivos são ligados para produzir o executável final.

## Funcionamento

Na implementação utilizada, o GCC realiza a compilação do código C89 para código de máquina da plataforma-alvo.

A compilação separada pode ser realizada com a opção `-c`, que gera arquivos objeto sem executar a etapa de ligação.

No exemplo, `estatisticas.c` e `main.c` são compilados separadamente, produzindo `estatisticas.o` e `main.o`. Em seguida, o linker combina os arquivos objeto e resolve as referências entre eles, gerando o executável.

Esse processo permite recompilar apenas os arquivos afetados por uma alteração, desde que as dependências sejam corretamente gerenciadas pelo sistema de build.

## Decisões da linguagem

C89 permite a organização do programa em diferentes arquivos-fonte, mas a compilação separada depende do suporte oferecido pela implementação e pelas ferramentas utilizadas.

A separação entre declarações e implementações é normalmente realizada por meio de arquivos de cabeçalho (`.h`) e arquivos-fonte (`.c`).

O GCC utilizado no exemplo gera código nativo para a plataforma em que está sendo compilado. Portanto, o executável produzido depende da arquitetura e do sistema operacional de destino.

É importante destacar que a estratégia de compilação não é uma propriedade exclusiva da linguagem C, mas da implementação e das ferramentas utilizadas.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [GCC Documentation — Options for Compilation](https://gcc.gnu.org/onlinedocs/gcc/Overall-Options.html).
- [GCC Documentation — Compiling C Programs](https://gcc.gnu.org/onlinedocs/gcc/Invoking-GCC.html).