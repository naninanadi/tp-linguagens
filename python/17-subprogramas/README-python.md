# Subprogramas

## Exemplo

O exemplo define funções com `def`, um procedimento (sem `return`) e uma função recursiva. Mostra funções passadas como argumento e guardadas em uma lista, uma função que cria outras funções (fechamento) e o efeito de definir duas funções com o mesmo nome.

## Funcionamento

Em Python, `def` cria um objeto função e o liga a um nome. Uma função sem `return` devolve `None`, o que explica o valor impresso pelo procedimento `saudacao`. A recursão funciona como em qualquer linguagem, mas o interpretador limita a profundidade (`sys.getrecursionlimit()`, normalmente 1000).

Como funções são objetos, podem ser passadas como argumento (`aplicar(dobro, 4)`), guardadas em listas e criadas com `lambda`. Uma função também pode ser definida dentro de outra: `somador` usa a variável `n` de `criar_somador` mesmo depois de a função externa terminar. Isso é um fechamento, e por isso `somar5` e `somar10` guardam valores diferentes de `n`.

Não há sobrecarga: o segundo `def f` apenas religa o nome `f` à nova função, e a primeira definição se perde. Por isso `f(1)` gera `TypeError` e só `f(1, 2)` funciona.

## Decisões da linguagem

Python trata funções como objetos de primeira classe, o que permite passar e devolver comportamento e manter estado em fechamentos. A definição de função é um comando executado em tempo de execução, e não uma declaração fixa.

Em contrapartida, as chamadas têm custo maior, e uma redefinição acidental de um nome substitui a função anterior sem aviso.

## Referências

- [Documentação oficial do Python — Defining Functions](https://docs.python.org/3/tutorial/controlflow.html#defining-functions).
- [Documentação oficial do Python — Function definitions](https://docs.python.org/3/reference/compound_stmts.html#function-definitions).
- Slides da disciplina — Subprogramas.
