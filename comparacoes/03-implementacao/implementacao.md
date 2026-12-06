# Implementação

##  Exemplo

O exemplo compara o que cada implementação produz e o que o programa precisa para executar. Para isso, usa um programa trivial (`ola.c` e `ola.py`, que imprimem uma mensagem), de modo que o tempo medido seja o da inicialização, e não o do cálculo. O script `comparar.sh` executa todos os passos:

    ./comparar.sh

Ele registra as versões, compila o `ola.c` com `gcc -std=c89 -pedantic -Wall`, gera o `.pyc` do `ola.py`, mostra o tipo e o tamanho de cada artefato, lista as dependências de execução (`ldd` no executável) e mede o tempo de 200 execuções de cada programa.


Os tamanhos e os tempos dependem do ambiente, mas a diferença de natureza se mantém. O executável do C89 é código de máquina para uma arquitetura e um sistema específicos e não precisa de máquina virtual, apenas da biblioteca C. O programa em Python é texto portável, mas só roda onde há um interpretador compatível, e o `.pyc` é bytecode da máquina virtual, e não código de máquina. No `time` do script, as 200 execuções levaram cerca de 0,197 s no C89 e 4,834 s na Python, ou seja, aproximadamente 1 ms e 24 ms por execução. Como o programa apenas imprime uma mensagem, essa diferença reflete sobretudo o custo de iniciar o interpretador antes de executar a primeira linha do programa.

## Comparação

O C89 é definido por um padrão que descreve o comportamento dos programas, e não um modo de execução. Na prática, é implementado por compiladores como o GCC, que geram código nativo em etapas (pré-processamento, compilação, montagem e ligação). A Python também é definida por uma especificação, a *Language Reference*, e a implementação de referência, o CPython, compila o código-fonte para bytecode e o executa em uma máquina virtual.

Nas duas linguagens, a linguagem é diferente de suas implementações: o C89 pode ser implementado por interpretadores, e a Python por compiladores JIT, como o PyPy. Os exemplos do trabalho usam GCC e CPython e valem para essas versões.


## Decisões de projeto

**C89:**

O C89 foi projetado para ficar próximo da máquina e ter baixo custo de abstração. Gerar código nativo dispensa máquina virtual e interpretador. O padrão não obriga uma implementação específica, o que favorece a portabilidade do código-fonte.

**Python:**

A Python tem foco em legibilidade e produtividade. Executar sobre uma máquina virtual elimina a etapa explícita de compilação e permite que o mesmo código rode em qualquer plataforma que tenha o interpretador.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Desempenho e previsibilidade, sem camada intermediária de execução.
  - Inicialização rápida e sem interpretador na máquina-alvo.
  - Adequado a sistemas e embarcados.
- Desvantagens:
  - O executável fica preso à arquitetura e ao sistema operacional.
  - É preciso recompilar para cada plataforma.
  - Ciclo de desenvolvimento com etapa de compilação.

**Python:**

- Vantagens:
  - Portabilidade do mesmo código-fonte entre plataformas.
  - Ciclo de desenvolvimento rápido, sem compilação explícita.
  - Possibilidade de trocar de implementação sem alterar o código.
- Desvantagens:
  - Custo de interpretação e de inicialização em tempo de execução.
  - Depende do interpretador e de sua versão.
  - Desempenho e detalhes (como o bytecode e o limite de recursão) variam conforme a implementação.

## Trade-offs

O C89 prioriza eficiência e controle, com código nativo. Em contrapartida, a portabilidade é do código-fonte, e não do executável, e cada plataforma exige nova compilação.

A Python prioriza portabilidade e produtividade, com bytecode e máquina virtual. Em contrapartida, paga-se o custo de interpretação, e o desempenho depende da implementação escolhida.

Código nativo não é "melhor" nem máquina virtual é "pior": para sistemas e embarcados, o código nativo do C é uma vantagem. Já para prototipação e distribuição entre plataformas, a máquina virtual da Python é uma vantagem.

## Conclusão

As duas linguagens resolvem o mesmo problema, mas diferem em onde a tradução acontece: no C89, antes da execução, gerando código nativo. Na Python, durante a execução, por meio de bytecode interpretado pela máquina virtual.

Essas diferenças refletem as decisões de projeto: o C89 favorece eficiência e proximidade da máquina, e a Python favorece portabilidade e produtividade. Em ambas, a estratégia de execução é uma característica da implementação, e não da linguagem.

## Referências

- ANSI X3J11. Rationale for American National Standard for Information Systems: Programming Language: C. Seção 2.1.1.2, Translation phases. Disponível em: [ANSI](https://www.lysator.liu.se/c/rat/b.html)
- FREE SOFTWARE FOUNDATION. Options Controlling the Kind of Output. In: Using the GNU Compiler Collection (GCC). Disponível em: [GNU](https://gcc.gnu.org/onlinedocs/gcc/Overall-Options.html)
- PYTHON SOFTWARE FOUNDATION. The Python Language Reference. Disponível em: [Python Language](https://docs.python.org/3/reference/introduction.html)
- PYTHON SOFTWARE FOUNDATION. dis — Disassembler for Python bytecode. Disponível em: [Bytecode](https://docs.python.org/3/library/dis.html)
- PEP 744 — JIT Compilation. Disponível em: [JIT](https://peps.python.org/pep-0744/)