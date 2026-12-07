# 26. Polimorfismo

## Exemplos

- [C89](./c89.c)
- [Python](./python.py)

## Comparação

As duas linguagens permitem que uma mesma operação apresente comportamentos diferentes dependendo do tipo de dado utilizado. Entretanto, oferecem mecanismos bastante diferentes para implementar esse comportamento.

Em C89, não existe suporte nativo à herança ou ao despacho dinâmico por sobrescrita de métodos. Para simular o polimorfismo por inclusão, é possível utilizar estruturas e ponteiros para funções. No exemplo, diferentes animais possuem uma estrutura comum e cada um armazena o ponteiro para sua própria implementação de `emitir_som`.

Em Python, o polimorfismo por inclusão é implementado diretamente por meio de herança e sobrescrita de métodos. As classes derivadas podem fornecer comportamentos próprios para métodos herdados, e o interpretador seleciona a implementação correspondente ao tipo real do objeto durante a execução.

Além do polimorfismo por inclusão, as linguagens apresentam outras formas de polimorfismo:

- **Coerção:** ambas permitem determinadas conversões implícitas entre tipos numéricos, como a conversão de um inteiro para ponto flutuante em operações compatíveis.
- **Sobrecarga (ad-hoc):** C89 não oferece sobrecarga de funções por assinatura. Python também não oferece sobrecarga tradicional de métodos baseada em assinaturas, mas permite sobrecarga de operadores por meio de métodos especiais.
- **Polimorfismo paramétrico:** C89 não possui um mecanismo nativo de genéricos. Python permite criar abstrações reutilizáveis com tipagem dinâmica e também oferece recursos de tipagem genérica por meio do módulo `typing`.
- **Inclusão:** Python oferece herança e despacho dinâmico diretamente. Em C89, esse comportamento precisa ser construído manualmente.

## Decisões de projeto

**C89:**

- Não possui classes, herança ou métodos virtuais.
- Permite utilizar estruturas e ponteiros para funções para construir comportamentos semelhantes ao polimorfismo por inclusão.
- A seleção da operação é realizada por meio do ponteiro para função armazenado na estrutura.
- Oferece conversões implícitas entre determinados tipos numéricos.
- Não possui sobrecarga de funções nem genéricos nativos.

**Python:**

- Oferece herança e sobrescrita de métodos.
- Utiliza despacho dinâmico para selecionar a implementação de acordo com o tipo real do objeto.
- Permite polimorfismo por duck typing, sem exigir uma hierarquia explícita de classes.
- Oferece coerção entre determinados tipos numéricos.
- Permite sobrecarga de operadores por meio de métodos especiais e oferece suporte à tipagem genérica.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Permite construir comportamentos polimórficos mesmo sem suporte nativo à orientação a objetos.
  - O programador possui controle explícito sobre os ponteiros para funções utilizados.
  - A chamada indireta por ponteiro para função possui um mecanismo simples e previsível.

- Desvantagens:
  - Exige implementação manual da estrutura polimórfica.
  - Não possui herança ou sobrescrita de métodos nativas.
  - O programador precisa cuidar das conversões e da compatibilidade entre as estruturas.

**Python:**

- Vantagens:
  - Oferece herança e despacho dinâmico diretamente.
  - Permite reutilizar código por meio de classes e métodos.
  - O duck typing permite utilizar objetos diferentes sem exigir uma hierarquia comum.

- Desvantagens:
  - A seleção dinâmica de métodos acontece durante a execução.
  - Alguns erros relacionados à ausência de métodos ou incompatibilidade de objetos podem aparecer somente em tempo de execução.
  - Hierarquias de herança muito complexas podem dificultar a compreensão e a manutenção do programa.

## Trade-offs

C89 não oferece mecanismos nativos de orientação a objetos, mas permite construir comportamentos polimórficos utilizando estruturas e ponteiros para funções. Isso oferece controle explícito, porém aumenta a complexidade e a responsabilidade do programador.

Python oferece mecanismos de alto nível que simplificam a implementação do polimorfismo. O despacho dinâmico e a herança tornam o código mais flexível, mas parte das verificações relacionadas aos tipos e à disponibilidade dos métodos ocorre durante a execução.

Assim, C89 exige mais implementação manual para alcançar comportamentos semelhantes, enquanto Python prioriza flexibilidade e simplicidade por meio de mecanismos nativos.

## Conclusão

As duas linguagens permitem utilizar uma mesma interface para representar comportamentos diferentes, mas adotam abordagens distintas.

C89 utiliza mecanismos de baixo nível, como estruturas e ponteiros para funções, para simular o polimorfismo por inclusão. Python oferece suporte direto à herança, à sobrescrita de métodos e ao despacho dinâmico.

Dessa forma, Python facilita a implementação de sistemas polimórficos, enquanto C89 oferece mecanismos mais explícitos, exigindo que o programador construa manualmente esse comportamento.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [GNU C Reference Manual — Pointers to Functions](https://www.gnu.org/software/c-intro-and-ref/manual/html_node/Pointers-to-Functions.html).
- [Python Documentation — Inheritance](https://docs.python.org/3/tutorial/classes.html#inheritance).
- [Python Documentation — Special method names](https://docs.python.org/3/reference/datamodel.html#special-method-names).
- [Python Documentation — Generic types](https://docs.python.org/3/library/typing.html).