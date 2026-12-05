# Implementação: C89

## Exemplo

O exemplo usa o arquivo `fibonacci.c` (Fibonacci recursivo, `fib(35)`) e executa cada etapa da compilação separadamente com o GCC, para observar o resultado de cada uma:

    gcc -std=c89 -pedantic -Wall -E fibonacci.c -o fibonacci.i
    gcc -std=c89 -pedantic -Wall -S fibonacci.c -o fibonacci.s
    gcc -std=c89 -pedantic -Wall -c fibonacci.c -o fibonacci.o
    gcc fibonacci.o -o fibonacci
    ./fibonacci

O arquivo `.i` mostra o código após o pré-processamento, o `.s` mostra o assembly gerado, o `.o` é o arquivo objeto e `fibonacci` é o executável final. A versão do compilador deve ser registrada com `gcc --version`.

Para observar que o resultado também depende do compilador e de suas opções, o mesmo código é compilado com otimização e o tempo é medido:

    gcc -std=c89 -pedantic -Wall -O2 fibonacci.c -o fibonacci_o2
    time ./fibonacci
    time ./fibonacci_o2

## Funcionamento

O padrão C89 define a linguagem e o comportamento esperado dos programas, mas não prescreve um único modo de execução. O *Rationale* do comitê explica que a tradução do código-fonte é descrita como uma sequência de fases, mas que elas não precisam existir de fato no tradutor: basta que o efeito final seja o mesmo. O mesmo documento observa que as implementações não são obrigadas a suportar compilação separada e ligação com bibliotecas, embora devam se comportar como se suportassem. Ou seja, o padrão especifica um comportamento, e não "um compilador".

Na prática, o C89 é implementado por compiladores, como o GCC, que traduzem o programa para código de máquina da arquitetura-alvo. O manual do GCC descreve até quatro etapas, sempre nesta ordem: pré-processamento, compilação propriamente dita, montagem e ligação. As opções `-E`, `-S` e `-c` interrompem o processo após o pré-processamento, após a geração do assembly e após a geração do arquivo objeto, respectivamente.

O resultado é um executável de código nativo, que roda diretamente no processador, sem máquina virtual nem interpretador.

## Decisões da linguagem

Gerar código nativo elimina a camada intermediária de execução e dispensa um runtime, o que é coerente com o objetivo do C de eficiência e proximidade do hardware. Em contrapartida, o executável fica preso à arquitetura e ao sistema operacional para os quais foi gerado, e é preciso recompilar o programa para outra plataforma.

Como o padrão não obriga uma implementação específica, vários compiladores podem implementar o C89, o que favorece a portabilidade do código-fonte. Em contrapartida, o comportamento de certos pontos depende do compilador e da versão usada (por isso o trabalho registra as versões).

## Referências

- ANSI X3J11. Rationale for American National Standard for Information Systems: Programming Language: C. Seção 2.1.1.2, Translation phases. Disponível em: [Rationale](https://www.lysator.liu.se/c/rat/b.html)
- FREE SOFTWARE FOUNDATION. Options Controlling the Kind of Output. In: Using the GNU Compiler Collection (GCC). Disponível em: [GCC](https://gcc.gnu.org/onlinedocs/gcc/Overall-Options.html)