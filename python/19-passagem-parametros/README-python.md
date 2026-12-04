# Passagem de parâmetros

## Exemplo

O exemplo mostra uma função que tenta alterar um inteiro (sem efeito), outra que altera uma lista (com efeito), uma que reatribui o parâmetro (sem efeito no original), a comparação de `id` dentro e fora da função, o uso de uma cópia para proteger o original e o retorno de um novo valor.

## Funcionamento

Em Python, o parâmetro recebe uma referência ao mesmo objeto do argumento. Por isso o `id` é igual dentro e fora da função: não houve cópia do objeto.

O efeito de uma alteração depende do tipo. Inteiros são imutáveis: `n = n + 1` cria outro objeto e liga o nome local `n` a ele, e o `n` do chamador continua apontando para o objeto antigo. Listas são mutáveis: `lista.append(99)` altera o próprio objeto, e o chamador vê a mudança. Já `lista = [0]` apenas liga o nome local a outra lista, sem afetar a original.

Para proteger o original, a função trabalha em uma cópia (`lista[:]`). Para devolver um resultado, o caminho mais comum é usar `return` e reatribuir no chamador (`n = incrementa_retornando(n)`).

## Decisões da linguagem

Python não copia objetos ao passar argumentos: o parâmetro vira apenas outro nome para o mesmo objeto, seguindo as regras gerais de atribuição. Isso economiza cópias e dispensa ponteiros.

Em contrapartida, o resultado depende de o objeto ser mutável, e uma função pode alterar um objeto do chamador sem que a chamada deixe isso evidente.

## Referências

- [Documentação oficial do Python — Defining Functions](https://docs.python.org/3/tutorial/controlflow.html#defining-functions).
- [Documentação oficial do Python — Data Model](https://docs.python.org/3/reference/datamodel.html).
- Slides da disciplina — Passagem de parâmetros.
