# Programação Genérica

## Exemplo

O exemplo demonstra a simulação de um algoritmo genérico em C89 por meio de ponteiros genéricos (`void *`) e funções de comparação.

A função `encontrar_maior` recebe um conjunto de elementos, a quantidade de elementos, o tamanho de cada elemento e uma função responsável pela comparação.

Dessa maneira, o mesmo algoritmo pode encontrar o maior elemento de vetores de inteiros, números reais e textos, sem precisar implementar uma função diferente para cada tipo.

## Funcionamento

C89 não possui suporte nativo a parâmetros de tipo, templates ou generics.

Entretanto, é possível construir soluções reutilizáveis utilizando `void *`, que permite trabalhar com endereços de dados de diferentes tipos sem especificar diretamente o tipo apontado.

No exemplo, a função `encontrar_maior` percorre os elementos utilizando aritmética de ponteiros e utiliza uma função de comparação recebida como parâmetro para determinar qual elemento é maior.

Cada tipo de dado possui sua própria função de comparação, mas o algoritmo principal permanece o mesmo.

Essa abordagem permite reutilizar a lógica, porém exige que o programador informe corretamente o tamanho dos elementos e forneça um comparador compatível com o tipo utilizado.

## Decisões da linguagem

C89 possui um sistema de tipos estático, no qual os tipos dos dados são definidos explicitamente. Entretanto, não oferece mecanismos nativos de programação genérica.

A utilização de `void *` permite contornar parcialmente essa limitação, possibilitando a criação de funções que trabalham com diferentes tipos de dados.

Essa flexibilidade exige maior responsabilidade do programador, pois o compilador não verifica automaticamente se os ponteiros, tamanhos e funções de comparação são compatíveis.

Portanto, a solução apresentada simula a reutilização genérica de algoritmos, mas não representa polimorfismo paramétrico nativo.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [GNU C Reference Manual — Void Pointers](https://www.gnu.org/software/c-intro-and-ref/manual/html_node/Void-Pointers.html).