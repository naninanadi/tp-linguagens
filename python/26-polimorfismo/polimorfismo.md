# Polimorfismo

## Exemplo

O exemplo demonstra o polimorfismo por inclusão utilizando uma classe base chamada `Figura` e três classes derivadas: `Circulo`, `Retangulo` e `Triangulo`.

Cada classe implementa suas próprias versões dos métodos `calcular_area` e `exibir`, permitindo que diferentes objetos sejam utilizados por uma mesma função.

## Funcionamento

Python oferece suporte à herança e à sobrescrita de métodos. Uma classe derivada pode herdar de outra classe e redefinir métodos para fornecer comportamentos específicos.

No exemplo, as três classes de figuras herdam de `Figura` e implementam seus próprios cálculos de área.

A função `exibir_areas` recebe uma coleção de figuras e utiliza os métodos `exibir` e `calcular_area` sem precisar verificar o tipo concreto de cada objeto.

Durante a execução, o Python identifica o tipo real do objeto e seleciona a implementação correspondente do método. Esse mecanismo caracteriza o despacho dinâmico.

Além da herança, Python também permite polimorfismo por meio do duck typing, no qual objetos podem ser utilizados de maneira semelhante quando oferecem as operações esperadas, mesmo sem compartilhar uma classe base.

## Decisões da linguagem

Python oferece suporte direto à herança, à sobrescrita de métodos e ao despacho dinâmico.

A escolha da implementação ocorre durante a execução, considerando o tipo real do objeto. Isso proporciona flexibilidade, pois diferentes objetos podem responder à mesma chamada de método com comportamentos próprios.

A linguagem também permite conversões implícitas entre determinados tipos numéricos, caracterizando coerção, e sobrecarga de operadores por meio de métodos especiais, como `__add__`.

Além disso, Python oferece recursos de tipagem genérica por meio do módulo `typing`, embora sua tipagem dinâmica permita escrever funções reutilizáveis sem declarar previamente um parâmetro de tipo.

## Referências

- [Python Documentation — Inheritance](https://docs.python.org/3/tutorial/classes.html#inheritance).
- [Python Documentation — Special method names](https://docs.python.org/3/reference/datamodel.html#special-method-names).
- [Python Documentation — Generic types](https://docs.python.org/3/library/typing.html).