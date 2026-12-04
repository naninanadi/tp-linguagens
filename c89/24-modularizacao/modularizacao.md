# Modularização

## Exemplo

O exemplo demonstra a modularização de um sistema de gerenciamento de produtos, dividido em diferentes arquivos com responsabilidades específicas.

- `produto.h`: declara as estruturas e funções relacionadas aos produtos.
- `produto.c`: implementa as operações de cadastro e cálculo do valor do estoque.
- `relatorio.h`: declara as funções responsáveis pela apresentação dos dados.
- `relatorio.c`: implementa a exibição dos produtos e do resumo do estoque.
- `main.c`: utiliza os módulos para executar o programa.

Essa organização permite que cada parte do sistema seja desenvolvida e modificada de maneira relativamente independente.

## Funcionamento

Em C89, a modularização é realizada principalmente por meio da separação do código em arquivos-fonte (`.c`) e arquivos de cabeçalho (`.h`).

Os arquivos `.h` apresentam as declarações de estruturas, constantes e funções que podem ser utilizadas por outros módulos. Já os arquivos `.c` contêm as implementações dessas funcionalidades.

A diretiva `#include` permite incluir as declarações de um cabeçalho em outro arquivo-fonte, possibilitando que diferentes módulos utilizem as mesmas interfaces.

No exemplo, o módulo `produto` concentra as operações relacionadas aos produtos, enquanto o módulo `relatorio` utiliza essas funcionalidades para apresentar as informações. O arquivo `main.c` coordena a execução sem precisar implementar diretamente essas operações.

## Decisões da linguagem

C89 não possui um sistema de módulos de alto nível. Sua organização depende da divisão do programa em arquivos e da utilização de cabeçalhos.

Essa abordagem oferece uma separação explícita entre interface e implementação, mas exige que o programador declare e mantenha manualmente as dependências entre os arquivos.

Além disso, os arquivos de cabeçalho podem ser utilizados por diferentes módulos, permitindo o compartilhamento de declarações e a reutilização de funcionalidades.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [GCC Documentation — Preprocessor](https://gcc.gnu.org/onlinedocs/cpp/).