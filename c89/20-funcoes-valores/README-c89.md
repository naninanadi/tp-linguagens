# Funções e valores de retorno

## Exemplo

O exemplo mostra funções com um único valor de retorno, uma função `void`, duas formas de devolver vários valores (uma `struct` e parâmetros de saída), um retorno usado como código de status, o retorno de um ponteiro para uma string literal e o descarte do valor devolvido por `printf`.

## Funcionamento

Em C89, a função declara o tipo do valor que devolve, e `return` entrega um único valor desse tipo ao chamador. Uma função `void` não devolve nada. Como só há um valor de retorno, para obter mais de um é preciso agrupá-los em uma `struct` (que é devolvida por valor, copiada para o chamador) ou passar ponteiros para que a função escreva os resultados (`menor` e `maior` em `achar_extremos_ptr`).

Outra convenção comum é usar o retorno como código de status e entregar o resultado por ponteiro, como em `dividir`: o retorno 0 indica falha e 1 indica sucesso. Vetores não podem ser devolvidos diretamente.

Uma variável local deixa de existir quando a função termina, então devolver o endereço dela é erro. Por isso `nome_dia` devolve o endereço de strings literais, que existem durante toda a execução do programa. O valor devolvido por uma função pode ser ignorado: `printf` devolve o número de caracteres escritos, e normalmente esse valor é descartado.

## Decisões da linguagem

C89 limita o retorno a um valor de tipo fixo, o que torna a convenção de chamada simples e eficiente.

Em contrapartida, retornos compostos dependem de `struct` ou de ponteiros, e o programador precisa tomar cuidado para não devolver endereços de variáveis locais.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Funções e valores de retorno.
