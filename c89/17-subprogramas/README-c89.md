# Subprogramas

## Exemplo

O exemplo define funções com protótipo, um procedimento `void`, uma função recursiva (`fatorial`), uma função `static` e uma função que recebe um ponteiro para função como parâmetro. Também guarda funções em um vetor de ponteiros e chama cada uma delas.

## Funcionamento

Em C89, uma função é definida no nível do arquivo, com tipo de retorno, nome e lista de parâmetros. O protótipo (`int soma(int a, int b);`) informa isso ao compilador antes da definição, permitindo chamar a função antes de ela aparecer no arquivo e verificando os argumentos. Uma função `void` não devolve valor, e `static` limita sua visibilidade ao arquivo.

A recursão funciona porque cada chamada recebe seu próprio conjunto de variáveis locais na pilha, o que permite a `fatorial` chamar a si mesma até o caso base.

As funções não são valores de primeira classe, mas o nome de uma função pode ser convertido em um ponteiro para ela. Por isso é possível passar `dobro` e `quadrado` para `aplicar` e guardá-las em um vetor, desde que tenham a mesma assinatura. Não é possível definir funções dentro de funções, e dois subprogramas não podem compartilhar o nome (não há sobrecarga).

## Decisões da linguagem

C89 oferece um modelo de função mínimo: um trecho de código com nome, parâmetros e retorno, sem contexto associado. Isso mantém as chamadas eficientes e simples de implementar.

Em contrapartida, não há funções aninhadas, fechamentos nem sobrecarga, e o uso de ponteiros para função exige uma sintaxe pouco legível.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Subprogramas.
