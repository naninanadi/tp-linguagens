

# 22. Tipos Abstratos de Dados (TADs)

## Exemplos

- [C89](./c89.c)
- [Python](./python.py)

No exemplo em C89, a interface está em `pilha.h` e a implementação em `pilha.c`.

## Comparação

As duas linguagens permitem implementar Tipos Abstratos de Dados, reunindo um conjunto de valores e operações que definem o comportamento de uma estrutura.

Em C89, isso é realizado por meio de tipos incompletos, ponteiros, funções e separação entre arquivos de interface e implementação. O cabeçalho apresenta as operações disponíveis, enquanto a estrutura interna fica escondida no arquivo de implementação.

Em Python, as classes permitem reunir os dados e as operações em uma única estrutura. Os métodos formam a interface utilizada pelo código cliente, enquanto atributos com sublinhado inicial indicam elementos internos da implementação.

A principal diferença está na proteção da representação interna: C89 permite ocultar os campos da estrutura por meio de tipos incompletos e arquivos separados. Python utiliza principalmente convenções, permitindo que os atributos internos ainda sejam acessados diretamente.

## Decisões de projeto

**C89:**

C89 não possui suporte específico a TADs por meio de uma palavra-chave ou mecanismo automático de visibilidade. A implementação depende da combinação de tipos incompletos, ponteiros, funções e organização dos arquivos.

Essa escolha oferece controle explícito sobre a interface e a implementação, mas exige mais trabalho do programador para estruturar o TAD.

**Python:**

Python utiliza classes para agrupar dados e operações. A linguagem permite indicar atributos internos por meio de convenções de nomenclatura, mas não impede completamente o acesso externo a eles.

Essa escolha favorece a simplicidade e a flexibilidade, reduzindo a quantidade de código necessária, mas oferece uma proteção menos rígida dos invariantes.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Permite esconder a representação interna da estrutura.
  - Separa claramente interface e implementação.
  - O código cliente depende das operações disponibilizadas, não dos campos internos.
- Desvantagens:
  - Exige mais arquivos e código para implementar o TAD.
  - A organização da interface e da implementação depende do programador.
  - A gestão de memória precisa ser realizada explicitamente.

**Python:**

- Vantagens:
  - Classes permitem reunir dados e operações.
  - Implementação mais simples e concisa.
  - Facilita a criação e reutilização de estruturas abstratas.
- Desvantagens:
  - Não oferece proteção obrigatória dos atributos internos.
  - O código externo pode alterar diretamente o estado do objeto.
  - A preservação dos invariantes depende principalmente de convenções e da disciplina do programador.

## Trade-offs

C89 oferece maior controle sobre a ocultação da representação interna, favorecendo a proteção dos invariantes, mas exige mais código e organização manual.

Python facilita a implementação e a utilização de TADs por meio de classes, reduzindo a complexidade de escrita. Em contrapartida, sua proteção baseada em convenções oferece menos garantias contra modificações externas.

Assim, C89 prioriza o controle explícito da interface e da implementação, enquanto Python prioriza a simplicidade e a flexibilidade.

## Conclusão

As duas linguagens permitem implementar TADs, mas utilizam mecanismos diferentes. C89 depende da combinação de tipos incompletos, ponteiros, funções e arquivos separados para ocultar a representação interna. Python utiliza classes para reunir dados e operações, mas não impede obrigatoriamente o acesso aos atributos internos.

Essa diferença demonstra como as decisões de projeto das linguagens influenciam a proteção dos invariantes, a organização do código e a complexidade de implementação dos TADs.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação oficial do Python — Classes](https://docs.python.org/3/tutorial/classes.html).
- [Documentação oficial do Python — Private Variables](https://docs.python.org/3/tutorial/classes.html#private-variables).
- Slides da disciplina — Tipos Abstratos de Dados e Encapsulamento.

