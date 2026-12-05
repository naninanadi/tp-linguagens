# Contexto histórico

## Origem

A linguagem C surgiu nos Bell Labs como evolução da linguagem B. A B foi desenvolvida a partir de 1969, principalmente por Ken Thompson, com contribuições de Dennis Ritchie, como uma versão enxuta da BCPL, pensada para caber na pouca memória dos computadores da época. Ao converter o compilador para gerar código nativo, a partir de 1971, Ritchie acrescentou tipos à linguagem, e a B evoluiu para o C entre 1971 e 1972. Em 1973, o núcleo do Unix para o PDP-11 já havia sido reescrito em C. O objetivo prático era reescrever o Unix, até então em assembly, de forma portável.

Dennis Ritchie (1941–2011) criou o C e desenvolveu o Unix ao lado de Ken Thompson. Os dois receberam o Prêmio Turing de 1983.

## Padronização

Em 1978, *The C Programming Language* tornou-se a especificação de fato da linguagem (K&R). À medida que o C se espalhou para outras máquinas e compiladores, os dialetos divergiram: o K&R era impreciso em alguns pontos, não definia uma biblioteca completa e cada implementação acrescentou extensões próprias, incompatíveis entre si.

O comitê X3J11 do ANSI foi criado com a missão de codificar a prática existente e promover a portabilidade, tomando como base o manual de Ritchie e o padrão /usr/group (1984) para a biblioteca. O padrão ANSI X3.159-1989 foi ratificado em 1989 e publicado em 1990. A ISO o adotou como ISO/IEC 9899:1990, sem diferenças técnicas, e por isso a mesma versão é chamada de C89 ou C90.

## Decisões da linguagem

O *Rationale* do comitê registra princípios que orientaram o C e o padrão, o chamado "espírito do C": confiar no programador, não impedir que ele faça o que precisa ser feito, manter a linguagem pequena e simples, oferecer uma única forma de realizar cada operação e priorizar a rapidez, mesmo sem garantia de portabilidade.

O C é usado em sistemas operacionais, compiladores, bancos de dados, serviços de rede e sistemas embarcados, podendo funcionar como "assembly de alto nível" quando se precisa de código específico da máquina. O C89 foi sucedido pelo C99, C11, C17 e C23, mas continua relevante em sistemas legados e em plataformas embarcadas cujos compiladores não suportam padrões mais novos.

## Referências

- WIKIPÉDIA. B (linguagem de programação). Disponível em: [https://pt.wikipedia.org/wiki/B_(linguagem_de_programa%C3%A7%C3%A3o)](https://pt.wikipedia.org/wiki/B_(linguagem_de_programa%C3%A7%C3%A3o))
- HES. Dennis Ritchie: o pai da linguagem C e cocriador do sistema operativo Unix. Blog hes, 6 maio 2025. Disponível em: [https://www.hes.pt/blog/digital/dennis-ritchie](https://www.hes.pt/blog/digital/dennis-ritchie)
- UFPR. Introdução à Programação em C (material de aula, 2018-2, adaptado de aulas de Carlos Maziero). Disponível em: [https://www.inf.ufpr.br/hexsel/ci067/01_intro.html](https://www.inf.ufpr.br/hexsel/ci067/01_intro.html)
- GONDRA, Matheus de. Linguagem C moderna e suas versões. DEV Community, 20 mar. [confirmar o ano na página]. Disponível em: [https://dev.to/matheusgondra/liguagem-c-moderna-e-suas-versoes-4k89](https://dev.to/matheusgondra/liguagem-c-moderna-e-suas-versoes-4k89)
- GNU PROJECT. Language Standards Supported by GCC. In: Using the GNU Compiler Collection (GCC). Disponível em: [GNU](https://gcc.gnu.org/readings.html)
- ANSI X3J11. Rationale for American National Standard for Information Systems: Programming Language: C. Cópia em HTML, Lysator. Disponível em: [ANSI](https://www.lysator.liu.se/c/rat/title.html)