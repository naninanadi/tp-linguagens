# Encapsulamento

## Exemplo

O exemplo implementa uma conta bancária utilizando a classe `Conta`, que possui um atributo `__saldo` e métodos para depositar, sacar e consultar o saldo.

O atributo utiliza duplo sublinhado para dificultar seu acesso direto fora da classe, enquanto os métodos disponibilizam as operações permitidas.

## Funcionamento

Em Python, o encapsulamento pode ser realizado utilizando classes e convenções de visibilidade dos atributos e métodos.

No exemplo, o atributo `__saldo` utiliza duplo sublinhado, ativando o mecanismo de *name mangling*. Esse mecanismo modifica internamente o nome do atributo, dificultando seu acesso acidental fora da classe.

As operações de depósito e saque são realizadas por métodos que validam os valores antes de modificar o saldo. Dessa forma, a implementação busca preservar a consistência dos dados.

Entretanto, Python não oferece privacidade absoluta: o atributo ainda pode ser acessado utilizando seu nome transformado.

## Decisões da linguagem

Python oferece classes e mecanismos de nomenclatura para organizar o acesso aos atributos e métodos. O sublinhado inicial indica membros internos por convenção, enquanto o duplo sublinhado ativa o *name mangling*.

Essa abordagem prioriza a flexibilidade e a simplicidade, mas não impede completamente que o código externo acesse ou modifique os atributos internos.

## Referências

- [Documentação oficial do Python — Private Variables](https://docs.python.org/3/tutorial/classes.html#private-variables).
- [Documentação oficial do Python — Classes](https://docs.python.org/3/tutorial/classes.html).
- Slides da disciplina — Encapsulamento.

