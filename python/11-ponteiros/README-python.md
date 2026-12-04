# Ponteiros

## Exemplo

O exemplo mostra que `b = a` faz dois nomes referenciarem o mesmo objeto (`is`, `id`), que `copy` cria um novo objeto, que listas guardam referências e que reatribuir um nome não altera o objeto original. Também mostra a troca de valores sem ponteiros e o uso de `None`.

## Funcionamento

Em Python, uma variável é um nome ligado a um objeto. Atribuir `b = a` não copia o objeto: faz `b` referenciar o mesmo objeto que `a`. Por isso, `b.append(4)` altera uma lista que também é vista por `a`. O operador `is` verifica se dois nomes referenciam o mesmo objeto, e `id` retorna uma identidade única para ele.

Para obter um objeto independente é preciso copiá-lo explicitamente. Já `y = y + 1` com inteiros não altera o objeto original, pois inteiros são imutáveis: o nome `y` passa a referenciar outro objeto.

A troca de valores é feita com atribuição múltipla (`m, n = n, m`), sem precisar de endereços. `None` é o valor que representa a ausência de referência a um objeto útil.

## Decisões da linguagem

Python não expõe endereços ao programador. As referências são gerenciadas pela própria linguagem, o que elimina erros de ponteiros inválidos e dispensa aritmética de endereços.

Em contrapartida, não há acesso direto à memória, e o compartilhamento de objetos mutáveis entre nomes exige atenção.

## Referências

- [Documentação oficial do Python — Data Model](https://docs.python.org/3/reference/datamodel.html).
- Slides da disciplina — Ponteiros.
