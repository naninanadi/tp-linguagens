# Tipos primitivos 

## Principais tipos oferecidos

O C89 oferece tipos inteiros, de ponto flutuante e nenhum tipo booleano nem de texto:

- **Inteiros:** `char`, `short`, `int`, `long`, cada um com versão `signed` e `unsigned`.
- **Ponto flutuante:** `float`, `double` e `long double`.
- **Booleano:** não existe. Em condições, `0` é falso e qualquer outro valor é verdadeiro; as comparações produzem `int` (`0` ou `1`).
- **Texto:** não existe tipo `string`; textos são vetores de `char`.

O padrão não fixa o tamanho de cada tipo, apenas garante mínimos (por exemplo, `int` com pelo menos 16 bits). Os limites reais da implementação ficam em `<limits.h>` e `<float.h>`. Isso permite que o `int` acompanhe o tamanho natural da palavra da máquina, ao custo de o mesmo código se comportar de forma diferente em plataformas diferentes.

## Exemplo

Arquivo: [`tipos.c`](tipos.c)

```
gcc -std=c89 -pedantic -Wall tipos.c -o tipos
./tipos
```

Saída observada os tamanhos dependem da implementação):

```
char   = 1 byte(s), CHAR_BIT = 8
short  = 2 bytes
int    = 4 bytes, INT_MAX = 2147483647
long   = 8 bytes, LONG_MAX = 9223372036854775807
float  = 4 bytes
double = 8 bytes, DBL_MAX = 1.797693e+308
(3 > 2) = 1
```

## Referências

- ANSI X3J11. Rationale for American National Standard for Information Systems: Programming Language: C. Seção 3.1.2.5, Types. Disponível em: [ANSI](https://www.lysator.liu.se/c/rat/c.html)
- MENTE BINÁRIA. Tipos Primitivos. In: Manual da Linguagem GNU C. Disponível em: [https://mentebinaria.gitbook.io/manual-da-linguagem-gnu-c/11.-tipos-primitivos](https://mentebinaria.gitbook.io/manual-da-linguagem-gnu-c/11.-tipos-primitivos)