# Escopo

## Tipo de escopo

O C usa **escopo estático**: o escopo de um nome é definido pela posição da declaração no código-fonte, e não pela ordem das chamadas em execução. Os principais escopos são:

- **Arquivo (global):** nomes declarados fora de qualquer função, visíveis do ponto da declaração até o fim do arquivo.
- **Bloco:** nomes declarados dentro de `{ }`, visíveis só ali. Os parâmetros de uma função são locais ao corpo dela.

Um nome declarado em um bloco interno **oculta** (*shadowing*) o de mesmo nome em um bloco externo ou no escopo global. Em C89, as declarações de um bloco devem vir antes dos comandos.

## Exemplo

Arquivo: [`escopo.c`](escopo.c)

```
gcc -std=c89 -pedantic -Wall escopo.c -o escopo
./escopo
```

Saída observada (GCC 13.3.0):

```
main: x = 1, y = 5
bloco: y = 6
main: y = 5
f: x = 2
g: x = 11
main: x = 11
```

- `f` declara seu próprio `x`, que oculta o global; o global não muda.
- `g` não declara `x`, então altera o global.
- O `y` do bloco interno só existe dentro das chaves; ao sair, volta o `y = 5`.

## Referências

- LINGUAGEM C. Funções e escopo de variáveis. Disponível em: [https://linguagemc.com.br/funcoes-e-escopo-de-variaveis/](https://linguagemc.com.br/funcoes-e-escopo-de-variaveis/) (material complementar; o código do site usa recursos que não são do C89, como `//` e `conio.h`)
- IBM. Exemplos de escopo em C. Disponível em: [https://www.ibm.com/docs/pt-br/i/7.5.0?topic=scope-examples-in-c](https://www.ibm.com/docs/pt-br/i/7.5.0?topic=scope-examples-in-c)
- C PARA SERES HUMANOS. Escopo e condicionais. Disponível em: [https://plankiton.github.io/CParaSeresHumanos/7-escopo-e-condicionais.html](https://plankiton.github.io/CParaSeresHumanos/7-escopo-e-condicionais.html)