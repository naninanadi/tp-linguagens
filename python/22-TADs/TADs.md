# Tipos Abstratos de Dados (TADs)

## Exemplo

O exemplo implementa uma pilha de números inteiros utilizando a classe `Pilha`. A classe reúne os dados internos e as operações disponíveis, como empilhar, desempilhar, consultar o topo e verificar se está vazia.

## Funcionamento

Em Python, um TAD pode ser implementado utilizando classes, que agrupam os dados e as operações responsáveis por manipulá-los.

No exemplo, a lista `_dados` armazena os elementos da pilha, enquanto os métodos definem as operações permitidas. A implementação também verifica os limites da pilha antes de realizar alterações, preservando a consistência de seu estado.

O atributo `_dados` utiliza um sublinhado inicial para indicar que não deve ser acessado diretamente pelo código cliente. Entretanto, essa proteção é baseada em convenção, não sendo uma restrição obrigatória da linguagem.

## Decisões da linguagem

Python oferece classes como mecanismo para organizar dados e operações em um mesmo tipo. Entretanto, não possui um mecanismo geral de privacidade obrigatória para os atributos de instância.

Assim, a implementação de TADs utiliza classes, métodos e convenções de nomenclatura para indicar quais elementos fazem parte da interface pública e quais pertencem à implementação interna.

Essa abordagem facilita a criação e a organização de TADs, mas depende da disciplina do programador para preservar os invariantes.

## Referências

- [Documentação oficial do Python — Classes](https://docs.python.org/3/tutorial/classes.html).
- [Documentação oficial do Python — Private Variables](https://docs.python.org/3/tutorial/classes.html#private-variables).
- Slides da disciplina — Tipos Abstratos de Dados e Encapsulamento.

