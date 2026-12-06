# 13. Memória

## Exemplos

- [C89](../../c89/13-memoria/c89.c)
- [Python](../../python/13-memoria/python.py)
- [Comparação em C89](./comparacao-c89.c)
- [Comparação em Python](./comparacao-python.py)
- [README do C89](../../c89/13-memoria/README-c89.md)
- [README do Python](../../python/13-memoria/README-python.md)

## Comparação

Em C89, o programador gerencia a memória dinâmica manualmente: aloca com `malloc`, `calloc` e `realloc` e libera com `free`. Variáveis locais ficam na pilha e variáveis globais na área estática, e cada uma tem seu tempo de vida definido pela linguagem.

Em Python (no CPython, a implementação analisada), a memória é gerenciada automaticamente. Todo objeto é criado no heap, e o interpretador libera o objeto quando ele deixa de ser referenciado, usando contagem de referências e um coletor de lixo para ciclos. Esse mecanismo é da implementação: a linguagem não o exige, e outras implementações, como PyPy e Jython, adotam estratégias diferentes.

A principal diferença é quem decide quando a memória é liberada: em C89, o programador chama `free`; em Python, o interpretador libera sozinho (`del` apenas remove um nome).

## Decisões de projeto

**C89:**

C89 não possui coleta de lixo nem verificação de uso da memória. A linguagem entrega ao programador as funções de alocação e liberação, o que permite decidir exatamente quando e quanto alocar, sem custo de execução adicional.

**Python:**

O CPython oferece gerenciamento automático de memória. A contagem de referências libera objetos assim que ficam sem uso, e o coletor de ciclos trata os casos em que objetos se referenciam. A decisão elimina vazamentos e usos inválidos comuns em C, ao custo de processamento extra.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Controle total sobre alocação, tamanho e momento da liberação.
  - Sem custo de execução para gerenciar memória.
  - Comportamento previsível, adequado a sistemas com recursos limitados.
- Desvantagens:
  - Esquecer o `free` causa vazamento de memória.
  - Usar memória já liberada ou liberar duas vezes causa comportamento indefinido.
  - O programador precisa verificar o retorno de cada alocação.

**Python:**

- Vantagens:
  - Não há `free`: vazamentos simples e uso após liberação não ocorrem.
  - Menos código e menos erros relacionados à memória.
  - O coletor trata ciclos de referência.
- Desvantagens:
  - O momento da liberação é menos previsível, principalmente em ciclos.
  - Há custo de processamento e de memória para contar referências e coletar lixo.
  - Pouco controle sobre a organização dos dados em memória.

## Trade-offs

C89 prioriza controle e eficiência, deixando ao programador a responsabilidade de alocar e liberar corretamente. Em contrapartida, os erros de memória são frequentes e difíceis de depurar.

Python prioriza segurança e produtividade com gerenciamento automático. Em contrapartida, abre mão de previsibilidade e de parte do desempenho.

## Conclusão

As duas linguagens oferecem memória dinâmica, mas com responsabilidades opostas. C89 entrega ao programador a alocação e a liberação, enquanto Python as realiza automaticamente.

Essas diferenças refletem as decisões de projeto: C89 favorece controle e desempenho, e Python favorece segurança e facilidade de uso.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — Data Model](https://docs.python.org/3/reference/datamodel.html).
- [Documentação oficial do Python — gc](https://docs.python.org/3/library/gc.html).
- Slides da disciplina — Memória.
