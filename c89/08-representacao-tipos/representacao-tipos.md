# Representação dos tipos - tipo `int`

## Conjunto de valores e representação

O padrão C89 define que os inteiros usam um sistema **binário puro**, mas deixa várias coisas a cargo da implementação:

- **Tamanho:** não é fixo. O padrão garante apenas um mínimo: `int` deve representar pelo menos de -32767 a 32767 (16 bits). Os limites reais ficam em `INT_MIN` e `INT_MAX` (`<limits.h>`).
- **Representação de negativos:** o padrão permite complemento de dois, complemento de um e sinal-magnitude. Na prática, os compiladores atuais, como o GCC, usam complemento de dois.
- **Ordem dos bytes (*endianness*):** também depende da máquina.

Como o C expõe a memória (por exemplo, lendo um objeto como `unsigned char *`), o programador consegue ver a representação real, mas o resultado só vale para aquela plataforma.

## Exemplo

Arquivo: [`representacao.c`](representacao.c)

```
gcc -std=c89 -pedantic -Wall representacao.c -o representacao
./representacao
```

Saída observada (GCC 13.3.0, Linux 64 bits, processador *little-endian*):

```
int: 4 bytes (32 bits)
conjunto de valores: de -2147483648 ate 2147483647
5 = 05 00 00 00
-5 = fb ff ff ff
```

O `-5` aparece como `fb ff ff ff`: complemento de dois em 32 bits (`0xfffffffb`), com o byte menos significativo primeiro. Em outra plataforma, o tamanho e a ordem dos bytes podem ser diferentes.

## Referências

- ANSI X3.159-1989, seção 3.1.2.5 (Types), conforme discutida em: ISO/IEC JTC1/SC22/WG14. Defect Report #069. Disponível em: [https://open-std.org/jtc1/sc22/wg14/docs/rr/dr_069.html](https://open-std.org/jtc1/sc22/wg14/docs/rr/dr_069.html)
- ANSI X3J11. Rationale for American National Standard for Information Systems: Programming Language: C. Seção 2.2.4.2, Numerical limits. Disponível em: [ANSI](https://www.lysator.liu.se/c/rat/b.html) (conferir o número da seção)
- FREE SOFTWARE FOUNDATION. Integers. In: Using the GNU Compiler Collection (GCC), Implementation-defined behavior. Disponível em: [https://gcc.gnu.org/onlinedocs/gcc/Integers-implementation.html](https://gcc.gnu.org/onlinedocs/gcc/Integers-implementation.html) (não aberto; conferir)