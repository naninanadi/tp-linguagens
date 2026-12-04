# Polimorfismo

## Exemplo

O exemplo demonstra a simulação de polimorfismo por inclusão em C89 por meio de estruturas e ponteiros para funções.

O sistema representa três figuras geométricas: círculo, retângulo e triângulo. Todas utilizam uma estrutura comum chamada `Figura`, que disponibiliza operações para calcular a área e exibir informações.

Cada tipo de figura possui suas próprias implementações dessas operações. Assim, diferentes figuras podem ser tratadas por meio de ponteiros para a estrutura comum, sem que o programa principal precise conhecer os detalhes de cada cálculo.

## Funcionamento

C89 não possui suporte nativo a classes, herança ou métodos virtuais. Entretanto, é possível construir comportamentos semelhantes ao polimorfismo utilizando estruturas, ponteiros e ponteiros para funções.

No exemplo, a estrutura `Figura` funciona como uma interface comum, armazenando ponteiros para as operações que cada figura deve executar.

As estruturas `Circulo`, `Retangulo` e `Triangulo` possuem `Figura` como primeiro campo e armazenam seus próprios dados. Durante a inicialização, os ponteiros para funções recebem as implementações correspondentes a cada figura.

Quando o programa chama `figura_calcular_area`, a função é selecionada por meio do ponteiro armazenado na estrutura. Dessa maneira, uma mesma chamada pode executar comportamentos diferentes de acordo com a figura recebida.

Essa abordagem simula o despacho dinâmico, mas depende de uma implementação manual do programador.

## Decisões da linguagem

C89 é uma linguagem procedural e não oferece mecanismos nativos de herança ou despacho dinâmico por sobrescrita de métodos.

O polimorfismo por inclusão precisa ser construído manualmente, utilizando estruturas e ponteiros para funções.

A linguagem também permite conversões implícitas entre determinados tipos numéricos, caracterizando polimorfismo por coerção. Entretanto, não oferece sobrecarga de funções por assinatura nem um sistema nativo de genéricos.

Essas características mostram que C89 permite algumas formas de polimorfismo, mas não possui os mecanismos de alto nível encontrados em linguagens orientadas a objetos ou com suporte genérico.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [GNU C Reference Manual — Pointers to Functions](https://www.gnu.org/software/c-intro-and-ref/manual/html_node/Pointers-to-Functions.html).