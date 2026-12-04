# Variáveis

## Exemplo

O exemplo mostra um mesmo nome referenciando valores de tipos diferentes, o tipo como propriedade do objeto, a ausência de escopo de bloco (variáveis de `if` e `for` ficam visíveis), o uso de `global` e `nonlocal`, o erro `NameError` para nomes indefinidos e a reatribuição de uma "constante".

## Funcionamento

Em Python, uma variável é um nome ligado a um objeto, e o tipo pertence ao objeto. Por isso `x = 10` e depois `x = "texto"` é válido: o nome apenas passa a referenciar outro objeto. O tipo é verificado durante a execução, quando uma operação é aplicada.

O escopo é de função (e de módulo): blocos como `if` e `for` não criam escopo próprio, então uma variável criada dentro deles continua existindo depois. Dentro de uma função, atribuir a um nome cria uma variável local. Para alterar uma variável global é preciso declará-la com `global`, e para alterar a de uma função externa usa-se `nonlocal`.

Um nome só passa a existir quando recebe um valor. Usar um nome nunca atribuído gera `NameError` em tempo de execução. Não há constantes reais: nomes em maiúsculas, como `PI`, são apenas uma convenção e podem ser reatribuídos.

## Decisões da linguagem

Python usa tipagem dinâmica e dispensa declarações, o que reduz o código e dá flexibilidade. O escopo de função, com `global` e `nonlocal` explícitos, evita que uma atribuição altere uma variável externa por engano.

Em contrapartida, erros de tipo só aparecem na execução, e não há escopo de bloco nem constantes impostas pela linguagem.

## Referências

- [Documentação oficial do Python — Naming and binding](https://docs.python.org/3/reference/executionmodel.html#naming-and-binding).
- Slides da disciplina — Variáveis.
