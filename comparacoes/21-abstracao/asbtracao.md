

# 21. Abstração

## Exemplos

- [C89](./c89.c)
- [Python](./python.py)

## Comparação

As duas linguagens permitem abstrair processos por meio de funções, agrupando instruções em operações reutilizáveis. A principal diferença está na abstração de dados.

Em C89, os dados podem ser agrupados utilizando `struct`, enquanto as funções que operam sobre eles são definidas separadamente. Já em Python, as classes permitem reunir atributos e métodos em uma mesma estrutura, associando diretamente os dados às operações realizadas sobre eles.

## Decisões de projeto

**C89:**

C89 oferece funções e estruturas (`struct`) como mecanismos básicos de abstração. Essa escolha mantém a linguagem mais próxima de uma abordagem procedural, permitindo que o programador controle separadamente a organização dos dados e das operações.

**Python:**

Python oferece funções e classes, permitindo agrupar dados e operações relacionadas em objetos. Essa escolha facilita a organização do código e oferece suporte direto à programação orientada a objetos, sem exigir que o programador implemente manualmente essa associação.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Maior controle sobre a representação dos dados.
  - Separação explícita entre estruturas e funções.
  - Menor imposição de uma organização específica para o programa.
- Desvantagens:
  - Exige mais trabalho para organizar dados e operações.
  - Não oferece classes como mecanismo nativo de abstração.
  - A organização e a proteção dos dados dependem mais do programador.

**Python:**

- Vantagens:
  - Permite reunir dados e operações em classes.
  - Facilita a organização e a reutilização do código.
  - Oferece recursos de orientação a objetos diretamente na linguagem.
- Desvantagens:
  - Possui maior abstração sobre a representação e o funcionamento interno dos objetos.
  - A tipagem dinâmica permite que alguns erros de tipo sejam identificados apenas durante a execução.
  - A flexibilidade da linguagem pode permitir alterações inesperadas nos atributos dos objetos.

## Trade-offs

C89 prioriza controle e simplicidade estrutural, deixando para o programador a responsabilidade de organizar os dados e as operações. Em contrapartida, exige mais esforço para construir abstrações mais elaboradas.

Python prioriza praticidade e facilidade de organização, oferecendo classes que agrupam dados e comportamentos. Em contrapartida, possui maior dependência de mecanismos de execução da linguagem e oferece menos controle direto sobre a representação dos dados.

Assim, C89 favorece o controle explícito, enquanto Python favorece a facilidade de construção e organização de abstrações.

## Conclusão

As duas linguagens permitem abstrair processos por meio de funções, mas apresentam abordagens diferentes para abstração de dados. C89 utiliza estruturas e funções separadas, enquanto Python permite reunir atributos e métodos em classes.

Essas diferenças refletem as decisões de projeto de cada linguagem: C89 oferece mecanismos mais básicos e flexíveis, enquanto Python disponibiliza recursos de abstração mais integrados, facilitando a organização do código.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — Defining Functions](https://docs.python.org/3/tutorial/controlflow.html#defining-functions).
- [Documentação oficial do Python — Classes](https://docs.python.org/3/tutorial/classes.html).
- Slides da disciplina — Abstração.

