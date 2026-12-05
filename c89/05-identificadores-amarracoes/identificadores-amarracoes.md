# Identificadores e amarrações 

## Identificadores

Em C, um identificador é uma sequência de letras, dígitos e sublinhado (`_`) que não começa com dígito. A linguagem diferencia maiúsculas de minúsculas, então `valor` e `Valor` são nomes distintos. Palavras reservadas (`for`, `if`, `return` etc.) não podem ser usadas como identificadores.

Os identificadores servem para nomear variáveis, funções, tipos (`typedef`), rótulos e campos de estruturas. Compiladores como o GCC aceitam extensões (como `$` no nome), mas isso não faz parte do padrão e prejudica a portabilidade.

No C89, o padrão limita quantos caracteres são significativos: 31 para nomes internos e apenas 6 para nomes externos (visíveis ao ligador), e esses nomes externos podem nem diferenciar maiúsculas de minúsculas. Os compiladores atuais costumam aceitar mais, mas o padrão só garante esse mínimo.

## Declarações e definições

O C distingue os dois conceitos:

- **Declaração:** informa ao compilador o nome e o tipo (`extern int contador;`, `int soma(int a, int b);`), sem reservar memória.
- **Definição:** cria de fato o objeto ou a função (`int contador = 10;`, o corpo de `soma`).

Essa separação existe porque o C permite compilar arquivos separados: um arquivo declara o que está definido em outro.

## Amarrações

- **Nome → tipo:** estática. O tipo é fixado na declaração e verificado em tempo de compilação. Não há inferência: todo tipo precisa ser escrito.
- **Nome → endereço:** depende da classe de armazenamento (variáveis locais na pilha, globais e `static` na área de dados).
- **Nome → valor:** dinâmica, pois o valor muda por atribuição.
- Em C89, as declarações de um bloco devem vir antes dos comandos.


## Referências

- ANSI X3J11. Rationale for American National Standard for Information Systems: Programming Language: C. Seção 3.1.2, Identifiers. Disponível em: [ANSI](https://www.lysator.liu.se/c/rat/c.html)
- MENTE BINÁRIA. Identificadores. In: Manual da Linguagem GNU C. Disponível em: [https://mentebinaria.gitbook.io/manual-da-linguagem-gnu-c/5.-sintaxe-lexical/identificadores](https://mentebinaria.gitbook.io/manual-da-linguagem-gnu-c/5.-sintaxe-lexical/identificadores)
- ANSI X3J11. Rationale for American National Standard for Information Systems: Programming Language: C. Seção 2.2.4.1, Translation limits. Disponível em: [ANSI](https://www.lysator.liu.se/c/rat/b.html)