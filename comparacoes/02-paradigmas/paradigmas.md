# Paradigmas

## Comparação

O C89 oferece um paradigma (imperativo, procedural e estruturado) e deixa simulações a cargo do programador. A Python oferece vários paradigmas como recursos da linguagem: imperativo, orientado a objetos e recursos do estilo funcional.

Nos exemplos, o mesmo problema ("soma dos quadrados dos números pares de um vetor") é resolvido em C89 de forma imperativa e em Python em quatro estilos. Para o C89 imitar um objeto, é preciso combinar `struct` e ponteiro para função, sem encapsulamento nem verificação do compilador. Em Python, a classe é um recurso da linguagem.

## Decisões de projeto

**C89:**

O C89 é uma linguagem pequena e próxima da máquina, em que cada recurso deve corresponder a algo simples e previsível. Classes e closures exigiriam estruturas de suporte em tempo de execução, que a linguagem evita. O programador pode simular outros estilos, mas isso é convenção, não recurso.

**Python:**

A Python tem foco em legibilidade e produtividade. Oferecer mais de uma forma de expressar uma solução permite atender a mais tipos de problema, deixando ao programador a escolha do estilo.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Modelo simples e previsível.
  - Baixo custo de abstração.
  - Adequado a sistemas e embarcados.
- Desvantagens:
  - Simular orientação a objetos ou estilo funcional é verboso.
  - O compilador não verifica as simulações (não há encapsulamento).

**Python:**

- Vantagens:
  - Flexibilidade e expressividade.
  - O mesmo problema pode ser resolvido no estilo mais adequado.
  - Reuso por meio de classes e funções de primeira classe.
- Desvantagens:
  - Várias formas de fazer a mesma coisa.
  - Estilo e desempenho podem variar conforme a escolha.
  - Não é funcional puro: a imutabilidade e a ausência de efeitos colaterais dependem do programador.

## Trade-offs

O C89 prioriza simplicidade e previsibilidade, com um único modelo. Em contrapartida, expressar outros estilos exige mais código e disciplina do programador.

A Python prioriza flexibilidade, com vários estilos suportados. Em contrapartida, a mesma flexibilidade que ajuda a escrever rápido dificulta prever o desempenho e padronizar o estilo.

Ter menos paradigmas não é "pior": para sistemas e embarcados, o modelo único do C é uma vantagem. E mais paradigmas não é "melhor" sem custo.

## Conclusão

As duas linguagens resolvem o mesmo problema, mas diferem em quem sustenta o estilo: no C89, o programador, por convenção. Na Python, a própria linguagem, com recursos específicos.

Essas diferenças refletem as decisões de projeto: o C89 favorece simplicidade e proximidade da máquina, e a Python favorece flexibilidade e produtividade.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.