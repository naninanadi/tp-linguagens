# Estudo Comparativo de Linguagens de Programação: C89 × Python

Trabalho Prático da disciplina de **Linguagens de Programação**, da Universidade Federal de Viçosa (*Campus* Florestal), curso de Ciência da Computação.

Este repositório investiga a questão orientadora do trabalho:

> Como diferentes decisões de projeto, tomadas em contextos históricos distintos, influenciam as características, os mecanismos e os *trade-offs* de uma linguagem de programação?

Para isso, comparamos uma linguagem histórica (**C89**) e uma linguagem contemporânea (**Python**) em 29 tópicos, sempre com exemplos de código revisados e testados pelo grupo.

## Sumário

1. [Identificação](#1-identificação)
2. [Motivação](#2-motivação)
3. [Contexto histórico](#3-contexto-histórico)
4. [Ambiente](#4-ambiente)
5. [Execução](#5-execução)
6. [Análise](#6-análise)
7. [Síntese comparativa](#7-síntese-comparativa)
8. [Conclusão](#8-conclusão)
9. [Referências](#9-referências)
10. [Uso de Inteligência Artificial](#10-uso-de-inteligência-artificial)

---

## 1. Identificação

**Disciplina:** Linguagens de Programação
**Professor:** Lucas Bragança da Silva
**Instituição:** Universidade Federal de Viçosa, *Campus* Florestal, Ciência da Computação

### Integrantes

| Nome | Matrícula |
| --- | --- |
| Ana Clara Oliveira Soares | 5896 |
| Gabriel Vitor Teixeira Santos | 5921 |
| Maria Eduarda Duarte Lacerda | 5920 |
| Vitor Afonso de Souza Carvalho | 5906 |

### Linguagens escolhidas

| Categoria | Linguagem | Referência |
| --- | --- | --- |
| Histórica | **C89** (também chamada de C90) | ANSI X3.159-1989 / ISO/IEC 9899:1990 |
| Contemporânea | **Python 3** | [Documentação oficial](https://docs.python.org/3/) |

---

## 2. Motivação

Escolhemos C89 e Python porque as duas linguagens foram projetadas para papéis opostos, e isso torna as diferenças entre elas explicáveis por decisões de projeto, e não por detalhes de sintaxe.

- **O C foi feito para construir o sistema.** Surgiu nos Bell Labs para reescrever o Unix, que estava em *assembly*. Por isso privilegia controle sobre a máquina, custo previsível e ausência de *runtime*, e entrega ao programador a responsabilidade por memória, tipos e erros.
- **A Python foi feita para trabalhar ao redor do sistema.** Surgiu como linguagem de *script* de propósito geral, com foco em legibilidade e na produtividade de quem programa. Por isso transfere ao *runtime* tarefas como gerenciar memória, verificar acessos e sinalizar falhas.

Essa oposição aparece de forma nítida em quase todos os tópicos obrigatórios do trabalho, como gerenciamento de memória, sistema de tipos e tratamento de erros, e é o que permite discutir os *trade-offs* de cada escolha sem recorrer à ideia de que "antiga = ruim" e "moderna = boa". Um exemplo é a Python sinalizar falhas por exceções e o C usar apenas valores de retorno, com o custo e a responsabilidade que cada abordagem implica.

Outros fatores pesaram na escolha:

- **C89 como versão histórica bem delimitada.** A linguagem C continua muito usada, mas o padrão C89 foi sucedido pelo C99, C11, C17 e C23 e hoje permanece relevante sobretudo em sistemas legados e em plataformas embarcadas. Fixar o C89 dá à comparação uma versão precisa da linguagem. O GCC permite impor esse padrão (`-std=c89 -pedantic-errors`), o que torna os experimentos reproduzíveis.
- **Python como linguagem contemporânea.** Está em desenvolvimento ativo e tem uso relevante em muitas áreas, de automação a ciência de dados.
- **Relação direta entre as duas.** A implementação de referência da Python (CPython) é escrita em C, o que mostra que as linguagens são complementares, e não concorrentes.
- **Mesmos problemas nas duas linguagens.** Os programas pequenos usados nos experimentos (por exemplo, uma pilha, uma conta com saldo, o cálculo de Fibonacci) podem ser escritos de forma equivalente em ambas, o que facilita a comparação lado a lado exigida pelo trabalho.

---

## 3. Contexto histórico

Esta seção apresenta as duas linguagens lado a lado. O texto completo de cada uma está em [`c89/01-contexto-historico/`](c89/01-contexto-historico/contexto-historico.md) e [`python/01-contexto-historico/`](python/01-contexto-historico/contexto-historico.md). A comparação histórica, com três diferenças de projeto e seus *trade-offs*, está em [`comparacoes/01-contexto-historico/`](comparacoes/01-contexto-historico/contexto-historico.md). As referências bibliográficas usadas para o embasamento das três questões estão apresentadas também em seus respectivos .md, além da lista completa em [Referências](#9-referências).

| | **C89** | **Python** |
| --- | --- | --- |
| **Projetista** | Dennis Ritchie | Guido van Rossum |
| **Local** | Bell Labs (EUA) | CWI, Centrum Wiskunde & Informatica (Países Baixos) |
| **Linguagem anterior** | B, de Ken Thompson, derivada da BCPL | ABC, linguagem de ensino |
| **Criação** | 1971–1973 (a B é de 1969–1970) | Implementação iniciada em dezembro de 1989 |
| **Marcos** | 1973: núcleo do Unix reescrito em C; 1978: livro *The C Programming Language* (K&R); 1983: criação do comitê ANSI X3J11; 1989/1990: padrão ANSI X3.159-1989, adotado pela ISO como ISO/IEC 9899:1990 | 1991: versão 0.9.0; 1994: versão 1.0; 2000: versão 2.0; 2001: criação da Python Software Foundation; 2008: versão 3.0, incompatível com a série 2.x; 2020: fim do suporte à série 2.x |
| **Objetivo original** | Linguagem de implementação de sistemas para o Unix, eficiente o bastante para substituir o *assembly* e com alguma portabilidade | Linguagem de *script* de propósito geral, extensível, descendente da ABC e atraente para programadores Unix/C |
| **Domínio de aplicação** | Sistemas operacionais, compiladores, sistemas embarcados e sistemas legados | *Scripts* e automação, desenvolvimento web, ciência de dados e propósito geral |
| **Situação hoje** | O C89 foi sucedido pelo C99, C11, C17 e C23, mas ainda é relevante em legado e em plataformas embarcadas | Python 3 em desenvolvimento ativo |

### C89

O C nasceu da linguagem B. Dennis Ritchie acrescentou tipos à B a partir de 1971 e a linguagem estava madura o suficiente em 1973 para que o núcleo do Unix para o PDP-11 fosse reescrito nela. Em 1978, o livro de Kernighan e Ritchie passou a servir de especificação informal. Como os compiladores divergiam, o ANSI criou em 1983 o comitê X3J11, que concluiu o padrão em 1989. A ISO o adotou em 1990, sem mudanças técnicas, e por isso C89 e C90 são a mesma linguagem. O comitê registrou como princípios confiar no programador e não impedir que ele faça o que precisa ser feito.

### Python

A Python foi criada por Guido van Rossum no CWI, como sucessora da ABC, com o objetivo de ser uma linguagem de *script* para programadores Unix/C. Ele iniciou a implementação em dezembro de 1989, durante a semana do Natal. A linguagem privilegia a legibilidade, tem uma biblioteca padrão ampla e passou por uma ruptura deliberada na versão 3.0 (2008), que corrigiu falhas de projeto ao custo da compatibilidade com a série 2.x.

### O que a história explica

O C foi projetado para construir o sistema, e a Python para trabalhar ao redor dele. Por isso, em memória, tipos e tratamento de erros, o C transfere responsabilidade ao programador em troca de controle e de custo previsível, enquanto a Python a transfere ao *runtime* em troca de segurança e produtividade. As três diferenças são discutidas, com seus *trade-offs*, na [comparação histórica](comparacoes/01-contexto-historico/contexto-historico.md).

---

## 4. Ambiente

Os exemplos foram escritos, compilados e executados com as ferramentas abaixo. As saídas registradas nos documentos de cada tópico foram observadas nesse ambiente.

| Item | C89 | Python |
| --- | --- | --- |
| **Linguagem e versão** | C89 / C90 (ISO/IEC 9899:1990), imposto com `-std=c89` | Python 3.10 ou superior (o comando `match`, usado no tópico 15, exige 3.10) |
| **Compilador / runtime** | GCC 13.3.0 | CPython 3.12.3 (interpretador de referência) |
| **Sistema** | Linux 64 bits, processador *little-endian* | Linux 64 bits |
| **Dependências** | Apenas a biblioteca padrão do C (`stdio.h`, `stdlib.h`, `string.h`, `limits.h`, `stddef.h`, `time.h`, `stdarg.h`, `float.h`) | Apenas a biblioteca padrão da Python (por exemplo, `sys`, `time`, `math`, `gc`, `weakref`, `functools`, `typing`) |
| **Compilação** | `gcc -std=c89 -pedantic-errors -Wall -Wextra` | Não se aplica (interpretada) |
| **Execução** | `./programa` | `python3 arquivo.py` |

**Opções do compilador.** `-std=c89` seleciona o padrão C89. `-pedantic-errors` transforma em erro qualquer construção que não faça parte do padrão. `-Wall` e `-Wextra` habilitam avisos adicionais. Com essas opções, todos os exemplos de `comparacoes/` compilam sem avisos.

**Observações específicas do ambiente**

- Os scripts dos tópicos 3 e 4 usam `bash`.
- O tópico 4 também usa o AddressSanitizer (`-fsanitize=address`), que acompanha o GCC, para detectar o acesso fora dos limites em C.
- Alguns resultados dependem da implementação e da máquina: tamanho dos tipos inteiros em C (tópicos 7, 8 e 9) e tempos de execução (tópicos 3 e 4). Esses pontos estão sinalizados nos respectivos documentos.
- No Windows, alguns exemplos também foram compilados com o `c89.bat`, usando o MinGW.org GCC 6.3.0 no PowerShell.

## 5. Execução

### Obtendo o código

```bash
git clone https://github.com/naninanadi/tp-linguagens.git
cd tp-linguagens
```

### Regra geral

Execute cada exemplo **de dentro da sua pasta**, porque os exemplos com vários módulos importam arquivos da própria pasta.

Exemplo com um único arquivo em C (tópico 6, escopo):

```bash
cd comparacoes/06-escopo
gcc -std=c89 -pedantic-errors -Wall -Wextra bloco.c -o bloco
./bloco
python3 bloco.py
```

Exemplo com vários arquivos em C (tópico 22, TADs). Todos os `.c` vão no mesmo comando de compilação:

```bash
cd comparacoes/22-TADs
gcc -std=c89 -pedantic-errors -Wall -Wextra c89.c pilha.c -o c89
./c89
python3 python.py
```

No Windows, o executável gerado é `programa.exe` e é chamado com `.\programa.exe`.

### Arquivos de cada tópico (pasta `comparacoes/`)

| Tópico | Arquivos C89 | Arquivos Python |
| --- | --- | --- |
| 3. Implementação | `ola.c` | `ola.py` |
| 4. Propriedades desejáveis | `confiabilidade.c`, `eficiencia.c`, `portabilidade.c`, `redigibilidade.c` | os mesmos nomes, com `.py` |
| 5. Identificadores e amarrações | `erro.c` | `erro.py` |
| 6. Escopo | `bloco.c` | `bloco.py` |
| 7. Tipos primitivos | `fatorial.c` | `fatorial.py` |
| 8. Representação dos tipos | `menos_cinco.c` | `menos_cinco.py` |
| 9. Tipos compostos | `indice_fora.c` | `indice_fora.py` |
| 10 a 20 | `comparacao-c89.c` | `comparacao-python.py` |
| 21. Abstração | `c89.c` | `python.py` |
| 22. TADs | `c89.c` + `pilha.c` | `python.py` |
| 23. Encapsulamento | `c89.c` + `conta.c` | `python.py` |
| 24. Modularização | `c89.c` + `operacoes.c` | `python.py` (importa `operacoes.py`) |
| 25. Compilação separada | `c89.c` + `operacoes.c` | `python.py` (importa `operacoes.py`) |
| 26. Polimorfismo | `c89.c` + `animal.c` | `python.py` |
| 27. Programação genérica | `c89.c` + `genericos.c` | `python.py` |
| 28. Sobrecarga | `c89.c` + `vetor.c` | `python.py` |
| 29. Tratamento de exceções | `c89.c` + `conta.c` | `python.py` |

Os tópicos 1 e 2 são apenas textuais em `comparacoes/`; os exemplos do tópico 2 estão em `c89/02-paradigmas/` e `python/02-paradigmas/`.

### Tópicos com script próprio

Os tópicos 3 e 4 têm um script que compila, executa e mostra as versões das ferramentas:

```bash
cd comparacoes/03-implementacao
bash comparar.sh

cd ../04-propriedades-desejaveis
bash executar.sh
```

### Exemplos por linguagem (pastas `c89/` e `python/`)

Os exemplos isolados de cada linguagem seguem a mesma regra, e o `.md` da pasta indica os arquivos e os comandos. Em alguns documentos o comando difere de propósito, para mostrar o efeito de uma opção do compilador. Os `.md` dos tópicos 3 a 9 de `comparacoes/` e vários de `c89/` registram o comando com `-pedantic -Wall`, que apenas emite avisos; com `-pedantic-errors -Wall -Wextra`, as opções oficiais deste trabalho, esses exemplos também compilam sem avisos, com a exceção do `soma.c` descrita a seguir. No `c89/04-propriedades-desejaveis/soma.c`, por exemplo, a compilação com `-pedantic` apenas emite avisos e gera um executável que imprime um valor sem relação com a soma, enquanto com `-pedantic-errors` os mesmos problemas viram erros e o executável não é gerado.

## 6. Análise

A análise de cada um dos 29 tópicos obrigatórios está em `comparacoes/`, com a comparação entre as linguagens, os exemplos de código e os resultados observados. A documentação individual de cada linguagem, com seus próprios exemplos, está em `c89/` e `python/`.

| # | Tópico | Comparação | C89 | Python |
| --- | --- | --- | --- | --- |
| 1 | Contexto histórico | [Comparação](comparacoes/01-contexto-historico/contexto-historico.md) | [C89](c89/01-contexto-historico/) | [Python](python/01-contexto-historico/) |
| 2 | Paradigmas | [Comparação](comparacoes/02-paradigmas/paradigmas.md) | [C89](c89/02-paradigmas/) | [Python](python/02-paradigmas/) |
| 3 | Implementação | [Comparação](comparacoes/03-implementacao/implementacao.md) | [C89](c89/03-implementacao/) | [Python](python/03-implementacao/) |
| 4 | Propriedades desejáveis | [Comparação](comparacoes/04-propriedades-desejaveis/propriedades-desejaveis.md) | [C89](c89/04-propriedades-desejaveis/) | [Python](python/04-propriedades-desejaveis/) |
| 5 | Identificadores e amarrações | [Comparação](comparacoes/05-identificadores-amarracoes/identificadores-amarracoes.md) | [C89](c89/05-identificadores-amarracoes/) | [Python](python/05-identificadores-amarracoes/) |
| 6 | Escopo | [Comparação](comparacoes/06-escopo/escopo.md) | [C89](c89/06-escopo/) | [Python](python/06-escopo/) |
| 7 | Tipos primitivos | [Comparação](comparacoes/07-tipos-primitivos/tipos-primitivos.md) | [C89](c89/07-tipos-primitivos/) | [Python](python/07-tipos-primitivos/) |
| 8 | Representação dos tipos | [Comparação](comparacoes/08-representacao-tipos/representacao-tipos.md) | [C89](c89/08-representacao-tipos/) | [Python](python/08-representacao-tipos/) |
| 9 | Tipos compostos | [Comparação](comparacoes/09-tipos-compostos/tipos-compostos.md) | [C89](c89/09-tipos-compostos/) | [Python](python/09-tipos-compostos/) |
| 10 | Strings | [Comparação](comparacoes/10-strings/strings.md) | [C89](c89/10-strings/) | [Python](python/10-strings/) |
| 11 | Ponteiros e referências | [Comparação](comparacoes/11-ponteiros/ponteiros.md) | [C89](c89/11-ponteiros/) | [Python](python/11-ponteiros/) |
| 12 | Variáveis e constantes | [Comparação](comparacoes/12-variaveis/comparacao.md) | [C89](c89/12-variaveis/) | [Python](python/12-variaveis/) |
| 13 | Gerenciamento de memória | [Comparação](comparacoes/13-memoria/memoria.md) | [C89](c89/13-memoria/) | [Python](python/13-memoria/) |
| 14 | Expressões | [Comparação](comparacoes/14-expressoes/expressoes.md) | [C89](c89/14-expressoes/) | [Python](python/14-expressoes/) |
| 15 | Comandos | [Comparação](comparacoes/15-comandos/comandos.md) | [C89](c89/15-comandos/) | [Python](python/15-comandos/) |
| 16 | Expressões × comandos | [Comparação](comparacoes/16-expressoes-x-comandos/expressoes-x-comandos.md) | [C89](c89/16-expressoes-x-comandos/) | [Python](python/16-expressoes-x-comandos/) |
| 17 | Subprogramas | [Comparação](comparacoes/17-subprogramas/subprogramas.md) | [C89](c89/17-subprogramas/) | [Python](python/17-subprogramas/) |
| 18 | Parâmetros | [Comparação](comparacoes/18-parametros/parametros.md) | [C89](c89/18-parametros/) | [Python](python/18-parametros/) |
| 19 | Passagem de parâmetros | [Comparação](comparacoes/19-passagem-parametros/passagem-parametros.md) | [C89](c89/19-passagem-parametros/) | [Python](python/19-passagem-parametros/) |
| 20 | Funções como valores | [Comparação](comparacoes/20-funcoes-valores/funcoes-valores.md) | [C89](c89/20-funcoes-valores/) | [Python](python/20-funcoes-valores/) |
| 21 | Abstração | [Comparação](comparacoes/21-abstracao/abstracao.md) | [C89](c89/21-abstracao/) | [Python](python/21-abstracao/) |
| 22 | TADs | [Comparação](comparacoes/22-TADs/TADs.md) | [C89](c89/22-TADs/) | [Python](python/22-TADs/) |
| 23 | Encapsulamento | [Comparação](comparacoes/23-encapsulamento/encapsulamento.md) | [C89](c89/23-encapsulamento/) | [Python](python/23-encapsulamento/) |
| 24 | Modularização | [Comparação](comparacoes/24-modularizacao/modularizacao.md) | [C89](c89/24-modularizacao/) | [Python](python/24-modularizacao/) |
| 25 | Compilação separada | [Comparação](comparacoes/25-compilacao/compilacao.md) | [C89](c89/25-compilacao/) | [Python](python/25-compilacao/) |
| 26 | Polimorfismo | [Comparação](comparacoes/26-polimorfismo/polimorfismo.md) | [C89](c89/26-polimorfismo/) | [Python](python/26-polimorfismo/) |
| 27 | Programação genérica | [Comparação](comparacoes/27-programacao-generica/programacao-generica.md) | [C89](c89/27-programacao-generica/) | [Python](python/27-programacao-generica/) |
| 28 | Sobrecarga | [Comparação](comparacoes/28-sobrecarga/sobrecarga.md) | [C89](c89/28-sobrecarga/) | [Python](python/28-sobrecarga/) |
| 29 | Tratamento de exceções | [Comparação](comparacoes/29-excecoes/excecoes.md) | [C89](c89/29-excecoes/) | [Python](python/29-excecoes/) |

## 7. Síntese comparativa

Nos 29 tópicos, as diferenças entre C89 e Python se organizam em torno de uma pergunta: **quem assume a responsabilidade?** O C89 entrega ao programador o controle e o custo previsível, e a Python entrega ao *runtime* a segurança e a produtividade. A tabela resume os principais pontos. Os números entre parênteses indicam os tópicos, e os detalhes estão em [Análise](#6-análise).

| Tema | C89 | Python | Trade-off |
| --- | --- | --- | --- |
| **Implementação e execução** (3, 25) | O GCC gera código nativo e permite compilação separada, seguida de ligação | O CPython gera *bytecode* e o executa em uma máquina virtual | Desempenho e ausência de máquina virtual × portabilidade do mesmo código-fonte e produtividade. É uma característica da implementação, e não da linguagem |
| **Tipagem e identificadores** (5, 12, 20) | Tipagem estática: declaração obrigatória, com tipo | Tipagem dinâmica: o tipo pertence ao objeto e o nome nasce na atribuição | Erros detectados antes da execução e previsibilidade × rapidez de escrita. Em Python, um erro de digitação pode criar uma variável nova sem aviso |
| **Escopo** (6) | Escopo de bloco (`{ }`) | Escopo de função, módulo e classe (regra LEGB), com `global` e `nonlocal` | Controle fino do alcance dos nomes × menos cerimônia. Em Python, variáveis de `if` e `for` continuam visíveis depois do bloco |
| **Tipos primitivos e representação** (7, 8) | Tipos que espelham a máquina; o tamanho é definido pela implementação e o estouro passa sem aviso | `int` de precisão arbitrária; a representação fica escondida e cada número é um objeto | Eficiência e controle dos bytes × portabilidade e segurança contra estouro |
| **Tipos compostos e strings** (9, 10) | `struct` e vetores contíguos, de tamanho fixo e sem verificação de limites; texto é vetor de `char` com terminador nulo | Tupla, lista e dicionário com tamanho variável; `IndexError` em acesso inválido; `str` imutável | Desempenho e controle da memória × segurança e flexibilidade, com custo maior por elemento |
| **Ponteiros e memória** (11, 13) | Ponteiros explícitos; alocação e liberação manuais | Referências implícitas; liberação automática | Controle e custo previsível × segurança e produtividade, com menos previsibilidade |
| **Expressões e comandos** (14, 15, 16) | Operadores que seguem a lógica da máquina; atribuição é expressão (`=` no lugar de `==` compila); `goto` e `switch` com passagem direta | Conjunto menor de comandos; atribuição restrita, com `:=` como exceção controlada | Concisão e flexibilidade × clareza e prevenção de erros |
| **Subprogramas e parâmetros** (17 a 20) | Parâmetros posicionais fixos; passagem sempre por cópia (o efeito por endereço exige ponteiro); um único valor de retorno tipado | Argumentos nomeados, valores padrão e quantidade variável; passagem da referência ao objeto; vários valores de retorno; funções como objetos | Simplicidade, explicitude e verificação na compilação × flexibilidade e clareza das chamadas. Em Python, prever o efeito exige entender mutabilidade |
| **Abstração, TADs, encapsulamento e modularização** (21 a 24) | `struct` e funções; tipos incompletos e arquivos `.h`/`.c` ocultam a representação | Classes; ocultação por convenção e *name mangling*; módulos importáveis diretamente | Proteção rígida dos invariantes, com mais código × facilidade de escrita, com menos garantias contra acesso externo |
| **Polimorfismo, genericidade e sobrecarga** (26 a 28) | Simulados com `struct`, ponteiros para função e `void *`; sem sobrecarga definida pelo programador | Herança, despacho dinâmico, `TypeVar` e `Generic` (não impostos na execução), métodos especiais e `singledispatch` | Controle explícito × expressividade, com parte das verificações só na execução e risco de operadores com significado pouco intuitivo |
| **Tratamento de erros** (29) | Valores de retorno e verificações explícitas; limpeza de recursos manual | Exceções, com `finally` e `with` | Fluxo de erro visível e simples × garantia de que a falha não passa em silêncio, com fluxo de controle menos visível |
| **Paradigmas** (2) | Um único modelo: imperativo, procedural e estruturado | Vários: imperativo, orientado a objetos e recursos do estilo funcional | Simplicidade e previsibilidade × flexibilidade, com mais dificuldade para padronizar estilo e prever desempenho |

### O padrão que se repete

Em quase todos os tópicos, o C89 **transfere responsabilidade ao programador** em troca de controle, previsibilidade de custo e simplicidade da linguagem. A Python **transfere responsabilidade ao *runtime*** em troca de segurança, produtividade e legibilidade, e paga em custo de execução, em memória e em menor previsibilidade.

Isso se reflete nas propriedades desejáveis estudadas no tópico 4:

- **Eficiência:** favorece o C89, que não faz verificações em tempo de execução.
- **Confiabilidade:** favorece a Python, em que um acesso inválido gera `IndexError`. No C89, o mesmo acesso executa sem erro, com comportamento indefinido.
- **Redigibilidade:** favorece a Python, que expressa a mesma lógica com menos código.
- **Portabilidade:** é diferente nas duas. No C89, depende de a implementação definir o tamanho dos tipos. Na Python, o resultado dos cálculos é igual entre plataformas, mas o programa depende do interpretador.

Nenhuma abordagem é melhor em geral: a mais adequada depende do domínio, como discutido na [comparação histórica](comparacoes/01-contexto-historico/contexto-historico.md).

## 8. Conclusão

### Quais decisões de projeto da linguagem histórica ainda são interessantes atualmente?

- **Custo previsível, sem *runtime*.** O C89 não faz verificações implícitas nem tem coleta de lixo, então o tempo de execução e o uso de memória dependem só do que o código pede. Isso é uma propriedade desejável em sistemas embarcados, de tempo real e em núcleos de sistemas operacionais, e não uma limitação.
- **Representação próxima do hardware.** Saber quantos bytes cada valor ocupa e poder acessá-los diretamente é necessário em *drivers*, protocolos de rede e formatos de arquivo.
- **Fronteira entre interface e implementação imposta pelo compilador.** Com tipos incompletos e arquivos separados, o código cliente não consegue acessar os campos de um TAD. A proteção dos invariantes é mais forte do que a da Python, que depende de convenções.
- **Erros explícitos por valor de retorno.** O fluxo de falha é visível no código, não tem custo quando não há falha, não exige suporte do *runtime* e é fácil de portar.

### Quais problemas ou limitações são tratados de maneira diferente pela linguagem contemporânea?

- **Segurança de memória.** Na Python, o acesso fora dos limites gera uma exceção definida, e a liberação da memória é automática, o que reduz vazamentos e liberações duplicadas. No C89, o mesmo acesso passa sem aviso.
- **Estouro e faixa dos inteiros.** O `int` de precisão arbitrária elimina o estouro e dá o mesmo resultado em qualquer plataforma. No C89, o tamanho depende da implementação.
- **Erros ignorados.** Uma exceção não tratada interrompe o programa e indica onde a falha ocorreu, e `finally` e `with` garantem a limpeza de recursos.
- **Falta de abstrações nativas.** Classes, herança, despacho dinâmico, genericidade e sobrecarga de operadores são recursos da Python. No C89, são simulados manualmente com ponteiros para função e `void *`, sem verificação do compilador.
- **Rigidez e erros simples.** Argumentos nomeados e valores padrão tornam as chamadas mais claras, e a restrição da atribuição em condições evita o erro de escrever `=` no lugar de `==`.

Essas soluções têm custo e introduzem problemas próprios: erros de tipo só aparecem na execução, cada valor é um objeto que consome tempo e memória, a liberação da memória é menos previsível, o escopo é mais largo, a ocultação de dados é só por convenção e a execução depende do interpretador.

### Que características de cada linguagem o grupo preservaria em uma nova linguagem para um domínio semelhante?

Consideramos o domínio de programação de sistemas, que é o do C89, já que a Python não foi projetada para ele.

**Do C89, preservaríamos:**

- **Controle explícito da memória, sem coletor.** Mantém o custo e o tempo previsíveis, o que o domínio exige.
- **Tipagem estática com verificação na compilação.** Detecta cedo parte dos erros, sem custo em tempo de execução.
- **Ocultação da representação imposta pelo compilador.** Protege os invariantes sem depender da disciplina de quem usa o tipo.
- **Erros explícitos e visíveis no fluxo.** Evita mecanismos que alterem o controle de forma implícita.

**Da Python, preservaríamos:**

- **Falha explícita em acessos inválidos**, em vez de comportamento indefinido silencioso, em que o erro aparece longe de onde ocorreu.
- **Limpeza garantida de recursos**, no estilo de `with` e `finally`, no lugar do `goto` e da liberação manual repetida.
- **Argumentos nomeados e valores padrão**, que melhoram a legibilidade das chamadas sem custo relevante.
- **Atribuição restrita em condições**, para evitar o erro de `=` no lugar de `==`.

**E não preservaríamos** o comportamento indefinido silencioso, o tamanho dos tipos dependente da implementação, que prejudica a portabilidade, nem a genericidade por `void *`, que transfere ao programador a garantia da compatibilidade dos tipos.

A ideia que atravessa a lista é **mover a verificação para a compilação**: manter o controle e o custo previsível do C89 e, ao mesmo tempo, ganhar parte da segurança da Python sem o custo da verificação em tempo de execução.

## 9. Referências

Esta lista reúne, sem repetições, as fontes citadas nos documentos de cada tópico (`c89/`, `python/` e `comparacoes/`) e em [`docs/referencias.md`](docs/referencias.md). Cada tópico mantém no próprio `.md` as referências específicas que embasam o seu texto.

### 9.1 Padrão e documentos normativos do C

- ISO/IEC 9899:1990. *Programming Languages — C*. Equivale ao padrão ANSI X3.159-1989 (C89/C90).
- ANSI X3.159-1989 / ISO/IEC 9899:1990 — *C89 Draft*. Draft público, que não é a publicação oficial do padrão, usado como referência técnica. Disponível em: [https://port70.net/~nsz/c/c89/c89-draft.txt](https://port70.net/~nsz/c/c89/c89-draft.txt)
- ANSI X3J11. *Rationale for American National Standard for Information Systems: Programming Language: C*. Cópia em HTML, Lysator. Disponível em: [https://www.lysator.liu.se/c/rat/title.html](https://www.lysator.liu.se/c/rat/title.html). As seções consultadas em cada tópico estão indicadas nos respectivos documentos.
- ISO/IEC JTC1/SC22/WG14. *Defect Report #069*. Disponível em: [https://open-std.org/jtc1/sc22/wg14/docs/rr/dr_069.html](https://open-std.org/jtc1/sc22/wg14/docs/rr/dr_069.html)
- RITCHIE, Dennis M. The development of the C language. In: HISTORY OF PROGRAMMING LANGUAGES CONFERENCE (HOPL-II), 1993. [URL a confirmar]

### 9.2 Documentação do GCC e do projeto GNU

- FREE SOFTWARE FOUNDATION. *Language Standards Supported by GCC*. In: Using the GNU Compiler Collection (GCC). Disponível em: [https://gcc.gnu.org/onlinedocs/gcc/Standards.html](https://gcc.gnu.org/onlinedocs/gcc/Standards.html#C-Language)
- FREE SOFTWARE FOUNDATION. *Options Controlling the Kind of Output*. In: Using the GNU Compiler Collection (GCC). Disponível em: [https://gcc.gnu.org/onlinedocs/gcc/Overall-Options.html](https://gcc.gnu.org/onlinedocs/gcc/Overall-Options.html)
- FREE SOFTWARE FOUNDATION. *Invoking GCC*. In: Using the GNU Compiler Collection (GCC). Disponível em: [https://gcc.gnu.org/onlinedocs/gcc/Invoking-GCC.html](https://gcc.gnu.org/onlinedocs/gcc/Invoking-GCC.html)
- FREE SOFTWARE FOUNDATION. *Options to Request or Suppress Warnings*. In: Using the GNU Compiler Collection (GCC). Disponível em: [https://gcc.gnu.org/onlinedocs/gcc/Warning-Options.html](https://gcc.gnu.org/onlinedocs/gcc/Warning-Options.html)
- FREE SOFTWARE FOUNDATION. *Integers*. In: Using the GNU Compiler Collection (GCC), Implementation-defined behavior. Disponível em: [https://gcc.gnu.org/onlinedocs/gcc/Integers-implementation.html](https://gcc.gnu.org/onlinedocs/gcc/Integers-implementation.html) [conferir]
- FREE SOFTWARE FOUNDATION. *The C Preprocessor*. Disponível em: [https://gcc.gnu.org/onlinedocs/cpp/](https://gcc.gnu.org/onlinedocs/cpp/)
- GNU PROJECT. *GNU C Reference Manual*, incluindo as seções *Pointers to Functions* e *Void Pointers*. Disponível em: [https://www.gnu.org/software/c-intro-and-ref/manual/](https://www.gnu.org/software/c-intro-and-ref/manual/)
- GNU PROJECT. *Error Reporting*. In: The GNU C Library Manual. Disponível em: [https://www.gnu.org/software/libc/manual/html_node/Checking-for-Errors.html](https://www.gnu.org/software/libc/manual/html_node/Checking-for-Errors.html)

### 9.3 Documentação oficial do Python

Todas as páginas são de PYTHON SOFTWARE FOUNDATION, *Python 3 documentation*, em [https://docs.python.org/3/](https://docs.python.org/3/).

**The Python Language Reference**

- *Introduction* (Alternate Implementations): [https://docs.python.org/3/reference/introduction.html](https://docs.python.org/3/reference/introduction.html)
- *Lexical analysis* (Identifiers and keywords): [https://docs.python.org/3/reference/lexical_analysis.html](https://docs.python.org/3/reference/lexical_analysis.html)
- *Execution model* (Naming and binding): [https://docs.python.org/3/reference/executionmodel.html](https://docs.python.org/3/reference/executionmodel.html)
- *Data model* e *Special method names*: [https://docs.python.org/3/reference/datamodel.html](https://docs.python.org/3/reference/datamodel.html)
- *Expressions* e *Assignment expressions*: [https://docs.python.org/3/reference/expressions.html](https://docs.python.org/3/reference/expressions.html)
- *Simple statements* (incluindo `return`): [https://docs.python.org/3/reference/simple_stmts.html](https://docs.python.org/3/reference/simple_stmts.html)
- *Compound statements* (incluindo definição de funções e `with`): [https://docs.python.org/3/reference/compound_stmts.html](https://docs.python.org/3/reference/compound_stmts.html)
- *The import system*: [https://docs.python.org/3/reference/import.html](https://docs.python.org/3/reference/import.html)

**The Python Tutorial**

- *Defining Functions* e *More on Defining Functions*: [https://docs.python.org/3/tutorial/controlflow.html](https://docs.python.org/3/tutorial/controlflow.html)
- *Data Structures*: [https://docs.python.org/3/tutorial/datastructures.html](https://docs.python.org/3/tutorial/datastructures.html) [conferir]
- *Classes* (incluindo *Inheritance* e *Private Variables*): [https://docs.python.org/3/tutorial/classes.html](https://docs.python.org/3/tutorial/classes.html)
- *Modules*: [https://docs.python.org/3/tutorial/modules.html](https://docs.python.org/3/tutorial/modules.html)
- *Errors and Exceptions*: [https://docs.python.org/3/tutorial/errors.html](https://docs.python.org/3/tutorial/errors.html)

**The Python Standard Library**

- *Built-in Types* (tipos numéricos, sequências, mapeamentos, `str`): [https://docs.python.org/3/library/stdtypes.html](https://docs.python.org/3/library/stdtypes.html)
- *Built-in Exceptions*: [https://docs.python.org/3/library/exceptions.html](https://docs.python.org/3/library/exceptions.html)
- *sys* (`getrecursionlimit`, `int_info`): [https://docs.python.org/3/library/sys.html](https://docs.python.org/3/library/sys.html)
- *gc* — Garbage Collector interface: [https://docs.python.org/3/library/gc.html](https://docs.python.org/3/library/gc.html)
- *dis* — Disassembler for Python bytecode: [https://docs.python.org/3/library/dis.html](https://docs.python.org/3/library/dis.html)
- *py_compile* e *compileall*: [https://docs.python.org/3/library/py_compile.html](https://docs.python.org/3/library/py_compile.html) e [https://docs.python.org/3/library/compileall.html](https://docs.python.org/3/library/compileall.html)
- *typing* (`Generic`, `TypeVar`, `overload`): [https://docs.python.org/3/library/typing.html](https://docs.python.org/3/library/typing.html)
- *functools.singledispatch*: [https://docs.python.org/3/library/functools.html#functools.singledispatch](https://docs.python.org/3/library/functools.html#functools.singledispatch)

**Outros documentos da Python Software Foundation**

- PYTHON SOFTWARE FOUNDATION. *History and License*. In: Python 3.15.2 documentation. Disponível em: [https://docs.python.org/3.15/license.html](https://docs.python.org/3.15/license.html)
- PYTHON SOFTWARE FOUNDATION. *General Python FAQ*. In: Python 3.15.2 documentation. Disponível em: [https://docs.python.org/3.15/faq/general.html](https://docs.python.org/3.15/faq/general.html)
- PEP 744 — *JIT Compilation*. Disponível em: [https://peps.python.org/pep-0744/](https://peps.python.org/pep-0744/)
- PEP 3131 — *Supporting Non-ASCII Identifiers*. Disponível em: [https://peps.python.org/pep-3131/](https://peps.python.org/pep-3131/)

### 9.4 Material complementar (artigos, tutoriais e páginas de apoio)

**Sobre C**

- WIKIPÉDIA. *B (linguagem de programação)*. Disponível em: [https://pt.wikipedia.org/wiki/B_(linguagem_de_programa%C3%A7%C3%A3o)](https://pt.wikipedia.org/wiki/B_(linguagem_de_programa%C3%A7%C3%A3o))
- HES. *Dennis Ritchie: o pai da linguagem C e cocriador do sistema operativo Unix*. Blog hes, 6 maio 2025. Disponível em: [https://www.hes.pt/blog/digital/dennis-ritchie](https://www.hes.pt/blog/digital/dennis-ritchie)
- UFPR. *Introdução à Programação em C* (material de aula, 2018-2, adaptado de aulas de Carlos Maziero). Disponível em: [https://www.inf.ufpr.br/hexsel/ci067/01_intro.html](https://www.inf.ufpr.br/hexsel/ci067/01_intro.html)
- GONDRA, Matheus de. *Linguagem C moderna e suas versões*. DEV Community, 20 mar. [ano a confirmar]. Disponível em: [https://dev.to/matheusgondra/liguagem-c-moderna-e-suas-versoes-4k89](https://dev.to/matheusgondra/liguagem-c-moderna-e-suas-versoes-4k89)
- MENTE BINÁRIA. *Identificadores* e *Tipos Primitivos*. In: Manual da Linguagem GNU C. Disponível em: [https://mentebinaria.gitbook.io/manual-da-linguagem-gnu-c/5.-sintaxe-lexical/identificadores](https://mentebinaria.gitbook.io/manual-da-linguagem-gnu-c/5.-sintaxe-lexical/identificadores) e [https://mentebinaria.gitbook.io/manual-da-linguagem-gnu-c/11.-tipos-primitivos](https://mentebinaria.gitbook.io/manual-da-linguagem-gnu-c/11.-tipos-primitivos)
- LINGUAGEM C. *Funções e escopo de variáveis*. Disponível em: [https://linguagemc.com.br/funcoes-e-escopo-de-variaveis/](https://linguagemc.com.br/funcoes-e-escopo-de-variaveis/). Material complementar: o código do site usa recursos que não são do C89, como `//` e `conio.h`.
- IBM. *Exemplos de escopo em C*. Disponível em: [https://www.ibm.com/docs/pt-br/i/7.5.0?topic=scope-examples-in-c](https://www.ibm.com/docs/pt-br/i/7.5.0?topic=scope-examples-in-c)
- C PARA SERES HUMANOS. *Escopo e condicionais*. Disponível em: [https://plankiton.github.io/CParaSeresHumanos/7-escopo-e-condicionais.html](https://plankiton.github.io/CParaSeresHumanos/7-escopo-e-condicionais.html)
- FERNANDES, Carlos. *Linguagem de Programação C – Aula 02*. Disponível em: [https://cecead.com/assuntos/disciplinas/linguagem-de-programacao-c-caruaru/linguagem-de-programacao-c-aula-02/](https://cecead.com/assuntos/disciplinas/linguagem-de-programacao-c-caruaru/linguagem-de-programacao-c-aula-02/)

**Sobre Python**

- SOUSA, Hytalo. *A História do Python*. DIO, 18 ago. 2023. Disponível em: [https://www.dio.me/articles/a-historia-do-python-JCO7UB](https://www.dio.me/articles/a-historia-do-python-JCO7UB)
- GUILHERMELIMA. *Python: a origem do nome*. Alura, 5 abr. 2021 (atualizado em 14 jul. 2025). Disponível em: [https://ersolucoesweb.com.br/icones-da-tecnologia/pessoas/guido-van-rossum](https://ersolucoesweb.com.br/icones-da-tecnologia/pessoas/guido-van-rossum) [conferir autoria e endereço]
- ARAUJO, Fernanda. *Paradigmas de Linguagens de Programação em Python: Introdução Geral (Part. 01)*. DIO, 14 maio 2025. Disponível em: [https://www.dio.me/articles/entendendo-paradigmas-de-linguagens-de-programacao-com-python-6a63cbf65126](https://www.dio.me/articles/entendendo-paradigmas-de-linguagens-de-programacao-com-python-6a63cbf65126)
- SHICHINOE, Amanda. *Paradigmas de programação em Python*. Medium. Disponível em: [https://medium.com/@amandashichinoe/paradigmas-de-programa%C3%A7%C3%A3o-em-python-a2b9c137dcd0](https://medium.com/@amandashichinoe/paradigmas-de-programa%C3%A7%C3%A3o-em-python-a2b9c137dcd0)
- SILVA, Juliana. *Identificadores em Python*. DIO, 22 set. 2022. Disponível em: [https://www.dio.me/articles/identificadores-em-python](https://www.dio.me/articles/identificadores-em-python)
- DATACAMP. *Escopo das variáveis em Python e a regra LEGB explicada*. 11 set. 2025. Disponível em: [https://www.datacamp.com/pt/tutorial/scope-of-variables-python](https://www.datacamp.com/pt/tutorial/scope-of-variables-python)
- BISNETO DEV. *Escopo de variáveis em Python*. Medium. Disponível em: [https://medium.com/@BisnetoDev/escopo-de-vari%C3%A1veis-em-python-8ba90bc99005](https://medium.com/@BisnetoDev/escopo-de-vari%C3%A1veis-em-python-8ba90bc99005)
- CENDRON, Marcelo. *Linguagem Python, tutorial 05*. IFC Luzerna. Disponível em: [https://userdir.luzerna.ifc.edu.br/~marcelocendron/tutoriais/linguagem_python/05/02.php](https://userdir.luzerna.ifc.edu.br/~marcelocendron/tutoriais/linguagem_python/05/02.php)
- DORMIN, Daniel. *Tipos primitivos em Python*. DEV Community, 11 fev. 2022. Disponível em: [https://dev.to/dormin/tipos-primitivos-em-python-10jg](https://dev.to/dormin/tipos-primitivos-em-python-10jg). Material introdutório complementar: o código de exemplo do texto usa `true` em minúsculas, que em Python é `True`.
- DATACAMP. *Tutorial de estruturas de dados Python*. 16 jan. 2025. Disponível em: [https://www.datacamp.com/pt/tutorial/data-structures-python](https://www.datacamp.com/pt/tutorial/data-structures-python)

**Sobre paradigmas (as duas linguagens)**

- TEDESCO, Kennedy. *Linguagens e paradigmas de programação*. TreinaWeb. Disponível em: [https://www.treinaweb.com.br/blog/linguagens-e-paradigmas-de-programacao](https://www.treinaweb.com.br/blog/linguagens-e-paradigmas-de-programacao)

### 9.5 Material da disciplina

- Slides da disciplina Linguagens de Programação (UFV, *Campus* Florestal), usados nos tópicos 10 a 23: Strings; Ponteiros; Variáveis; Memória; Expressões; Comandos; Expressões × Comandos; Subprogramas; Parâmetros; Passagem de parâmetros; Funções e valores de retorno; Abstração; Tipos Abstratos de Dados e Encapsulamento; Encapsulamento.
- Notas de aula da disciplina Linguagens de Programação (Introdução às Linguagens de Programação), usadas no tópico 4.

## 10. Uso de Inteligência Artificial

O grupo utilizou ferramentas de IA generativa, o **ChatGPT** e o **Claude**, como apoio ao trabalho, para as seguintes finalidades:

- **geração de exemplos de código**, que foram revisados e testados pelo grupo;
- **compreensão inicial de conceitos**;
- **busca inicial e organização de tópicos de pesquisa**, incluindo a busca de referências, que foram posteriormente conferidas pelo grupo;
- **revisão da escrita**.

A IA não foi tratada como fonte bibliográfica. Toda informação técnica obtida ou sugerida por ela foi verificada pelo grupo em fontes confiáveis, listadas na seção [9](#9-referências). Os exemplos de código foram compilados e executados no ambiente descrito na seção [4](#4-ambiente), e as saídas registradas nos documentos de cada tópico foram observadas nesse ambiente.

O grupo permanece integralmente responsável por todo o conteúdo entregue.