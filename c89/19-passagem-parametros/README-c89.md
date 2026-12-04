# Passagem de parâmetros

## Exemplo

O exemplo compara uma função que recebe um `int` por valor com outra que recebe seu endereço. Também altera um vetor dentro de uma função, mostra que uma `struct` é copiada, imprime os endereços do argumento e do parâmetro e usa `const` para proteger um vetor.

## Funcionamento

Em C89, ao chamar uma função, o valor de cada argumento é copiado para o parâmetro correspondente. Por isso `incrementa_valor(n)` altera apenas a cópia, e o `n` original continua igual. Os endereços impressos confirmam isso: o parâmetro `copia` está em um endereço diferente da variável original.

Para alterar a variável do chamador, passa-se o endereço dela (`&n`) e a função usa `*n` para acessar o original. Formalmente ainda é passagem por valor, pois o que se copia é o endereço, e isso é o que simula a passagem por referência.

Um vetor passado como parâmetro vira o endereço do seu primeiro elemento, então `dobrar_vetor` altera o vetor original e não uma cópia. Já uma `struct` é copiada por completo: `mover_copia(p)` altera a cópia, e só `mover_original(&p)` modifica `p`. O qualificador `const` em `const int *v` impede que a função altere os elementos apontados.

## Decisões da linguagem

C89 oferece um único mecanismo, a passagem por valor, e deixa o programador escolher passar endereços quando precisar. Isso torna visível, na chamada, o que pode ser alterado.

Em contrapartida, exige o uso de ponteiros (com seus riscos) e copia estruturas grandes por inteiro quando passadas por valor.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Passagem de parâmetros.
