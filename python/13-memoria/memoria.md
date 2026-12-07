# Memória

## Exemplo

O exemplo mostra a contagem de referências de um objeto (`sys.getrefcount`), a liberação automática ao chegar a zero (acompanhada por `weakref` e `__del__`) e o caso de dois objetos que se referenciam, que só são liberados quando o coletor de lixo (`gc.collect`) é executado.

## Funcionamento

Em Python, todo objeto é alocado pelo interpretador, que mantém um contador de quantas referências existem para ele. Atribuir `b = a` aumenta o contador e `del b` o diminui (`del` remove o nome, não o objeto). Quando o contador chega a zero, o objeto é liberado imediatamente, o que explica a mensagem de `__del__` aparecer assim que `del a` é executado. O valor retornado por `getrefcount` é maior em um porque o próprio argumento da chamada é uma referência temporária.

A referência fraca (`weakref`) permite observar um objeto sem aumentar o contador, e por isso indica quando ele foi liberado.

Quando dois objetos se referenciam (um ciclo), seus contadores nunca chegam a zero, e a contagem sozinha não os libera. Para esses casos existe o coletor de lixo, que detecta grupos inalcançáveis e os libera, o que acontece na chamada a `gc.collect()` (ele também roda sozinho periodicamente).

## Decisões da linguagem

O CPython (a implementação analisada) gerencia a memória automaticamente, combinando contagem de referências com coleta de ciclos. Esse é um comportamento da implementação, e outras, como PyPy e Jython, usam estratégias diferentes. O programador não aloca nem libera memória manualmente, o que evita vazamentos e acessos inválidos comuns em C.

Em contrapartida, a liberação de objetos em ciclos é menos previsível, e há custo de processamento para manter os contadores e executar o coletor.

## Referências

- [Documentação oficial do Python — Data Model](https://docs.python.org/3/reference/datamodel.html).
- [Documentação oficial do Python — gc](https://docs.python.org/3/library/gc.html).
- Slides da disciplina — Memória.
