

# Abstração

## Exemplo

O exemplo representa um livro utilizando uma `struct`, que agrupa informações como código, título e disponibilidade. Também são utilizadas funções para cadastrar, emprestar, devolver e exibir livros, demonstrando como operações podem ser abstraídas separadamente dos dados.

## Funcionamento

Em C89, a abstração de processos é realizada por meio de funções, que permitem agrupar instruções em operações reutilizáveis. Dessa forma, quem utiliza uma função precisa conhecer sua finalidade e seus parâmetros, mas não necessariamente os detalhes de sua implementação.

A abstração de dados pode ser construída utilizando estruturas (`struct`), que agrupam diferentes informações em um único tipo. As funções podem operar sobre essas estruturas, permitindo organizar as operações relacionadas aos dados.

## Decisões da linguagem

C89 oferece funções e estruturas como mecanismos básicos de abstração, sem exigir o uso de classes ou de um modelo orientado a objetos.

Essa abordagem permite separar a representação dos dados das operações realizadas sobre eles, dando ao programador maior controle sobre a organização do código. Em contrapartida, exige que essa relação seja estruturada manualmente.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Abstração.

