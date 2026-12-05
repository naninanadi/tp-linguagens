# Propriedades desejáveis: C89

## Exemplo

O exemplo usa o arquivo `soma.c`, com uma função `soma` de dois inteiros chamada com valores corretos e com textos.Para compilar e executar com o GCC no modo C89:

    gcc -std=c89 -pedantic -Wall soma.c -o soma
    ./soma
    gcc -std=c89 -pedantic-errors -Wall soma.c -o soma_erro

Resultado observado: a compilação com `-Wall` emite dois avisos (`makes integer from pointer without a cast`), mas gera o executável. Ele imprime `30` e, na segunda chamada, um número sem relação com a soma, que muda entre execuções. Com `-pedantic-errors`, os mesmos problemas passam a ser erros e o executável não é gerado. 
## Funcionamento

**Confiabilidade.** O C89 tem tipos estáticos, e o compilador compara o tipo dos argumentos com o dos parâmetros antes da execução. O erro é detectado antes de o programa rodar, o que é uma vantagem. Porém, no GCC 13.3.0 o programa só deixou de ser gerado com `-pedantic-errors`; com as opções comuns, o erro é apenas um aviso e o programa executa com um valor sem sentido.

**Redigibilidade e reusabilidade.** É preciso declarar o tipo de cada parâmetro e do retorno, o que exige mais texto. A função `soma` só serve para `int`: para somar `double` seria necessário escrever outra função, porque o C89 não tem mecanismo genérico.

**Eficiência.** Como os tipos são conhecidos na compilação, a soma é traduzida diretamente em uma instrução da máquina, sem verificação de tipo em tempo de execução.

## Decisões da linguagem

Exigir a declaração dos tipos permite que o compilador verifique o programa e gere código eficiente, o que é coerente com o objetivo do C de eficiência e proximidade da máquina. Em contrapartida, o código fica mais longo e menos reutilizável.

Permitir que o compilador aceite conversões entre tipos com um aviso mantém a flexibilidade do C, mas deixa a decisão de corrigir o problema para o programador.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- FREE SOFTWARE FOUNDATION. Warning Options. In: Using the GNU Compiler Collection (GCC). Disponível em: [GCC](https://gcc.gnu.org/onlinedocs/gcc/Warning-Options.html)
- Notas de aula da disciplina Linguagens de Programação (Introdução às Linguagens de Programação)