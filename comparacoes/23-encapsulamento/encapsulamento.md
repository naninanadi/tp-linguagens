

# 23. Encapsulamento

## Exemplos

- [C89](./c89.c)
- [Python](./python.py)

No exemplo em C89, a interface está em `conta.h` e a implementação em `conta.c`.

## Comparação

As duas linguagens permitem organizar os dados e controlar como eles são manipulados, mas utilizam mecanismos diferentes para realizar o encapsulamento.

Em C89, a ocultação dos dados é construída por meio de tipos incompletos e da separação entre arquivos de interface e implementação. O código cliente conhece apenas o tipo `Conta` e as funções disponíveis, sem conhecer a estrutura interna que armazena o saldo.

Em Python, o encapsulamento é realizado por meio de classes e convenções de nomenclatura. O atributo `__saldo` utiliza o mecanismo de *name mangling*, que dificulta o acesso direto ao atributo, mas não impede completamente sua utilização externa.

A principal diferença está no controle de acesso: C89 consegue ocultar a definição da estrutura do código cliente por meio da interface, enquanto Python oferece mecanismos mais flexíveis, sem garantir privacidade absoluta dos atributos.

## Decisões de projeto

**C89:**

C89 não possui modificadores de acesso como `private` e `public`. O encapsulamento depende da organização dos arquivos, dos tipos incompletos e das funções disponibilizadas na interface.

Essa escolha oferece uma separação explícita entre interface e implementação, mas exige mais organização e código por parte do programador.

**Python:**

Python utiliza classes e convenções de nomenclatura para indicar quais atributos e métodos devem ser tratados como internos. O duplo sublinhado ativa o mecanismo de *name mangling*, dificultando o acesso acidental aos atributos.

Essa escolha prioriza a flexibilidade e a simplicidade, mas não impõe restrições rígidas ao acesso dos dados.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Permite ocultar a representação interna das estruturas.
  - Reduz a dependência do código cliente em relação à implementação.
  - Alterações internas podem ser realizadas sem modificar os clientes, desde que a interface seja preservada.
- Desvantagens:
  - Exige organização manual entre arquivos.
  - A implementação demanda mais código.
  - Não possui modificadores de acesso nativos.

**Python:**

- Vantagens:
  - Permite organizar dados e operações em classes.
  - Possui mecanismos para indicar atributos internos.
  - Exige menos código para implementar o encapsulamento.
- Desvantagens:
  - Não oferece privacidade absoluta para atributos.
  - O código externo ainda pode acessar ou modificar os dados internos.
  - A preservação das regras de acesso depende parcialmente da disciplina do programador.

## Trade-offs

C89 prioriza o controle explícito da representação interna, oferecendo uma separação mais rígida entre interface e implementação. Em contrapartida, exige mais código e organização manual.

Python prioriza a simplicidade e a flexibilidade, facilitando a implementação de classes e seus atributos. Entretanto, seus mecanismos de ocultação não impedem completamente o acesso externo aos dados.

Assim, C89 oferece maior controle estrutural sobre a visibilidade dos dados, enquanto Python favorece a facilidade de desenvolvimento.

## Conclusão

As duas linguagens permitem aplicar o encapsulamento, mas apresentam decisões de projeto diferentes. C89 utiliza tipos incompletos e separação de arquivos para ocultar a representação interna, enquanto Python utiliza convenções e *name mangling* para dificultar o acesso aos atributos.

Essas diferenças influenciam a confiabilidade, a organização do código e a complexidade de implementação. C89 exige maior organização manual, enquanto Python oferece uma abordagem mais flexível, mas com menos restrições obrigatórias de acesso.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação oficial do Python — Private Variables](https://docs.python.org/3/tutorial/classes.html#private-variables).
- [Documentação oficial do Python — Classes](https://docs.python.org/3/tutorial/classes.html).
- Slides da disciplina — Encapsulamento.

