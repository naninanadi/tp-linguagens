# Escopo 

## Diferenças principais

| Aspecto | C89 | Python |
|---|---|---|
| Tipo de escopo | estático | estático (regra LEGB) |
| Escopo de bloco | sim (`{ }`) | não (só função, módulo e classe) |
| Como um nome vira local | pela declaração dentro do bloco | pela atribuição dentro da função |
| Alterar variável externa | basta não redeclarar o nome | exige `global` ou `nonlocal` |

## Decisões de projeto e consequências

O C tem escopo de bloco: cada variável vive só no bloco em que foi declarada. Isso limita o alcance dos nomes (confiabilidade e legibilidade) e permite ao compilador reaproveitar memória, mas exige declarar tudo com antecedência.

O Python não tem declarações, então só a atribuição indica que um nome é local. Por isso não faz sentido ter escopo de bloco: a unidade de escopo é a função. Isso simplifica a linguagem e facilita escrever, mas faz variáveis de `if` e `for` continuarem visíveis depois, e exige `global` e `nonlocal` para alterar nomes externos.

Trade-off: o C dá controle fino sobre o alcance dos nomes ao custo de mais declarações; o Python reduz a cerimônia ao custo de um escopo mais largo, que pode causar vazamento de variáveis e erros como `UnboundLocalError`.

## Exemplo: variável criada dentro de um `if`

Arquivos: [`bloco.c`](bloco.c) e [`bloco.py`](bloco.py)

O mesmo programa cria `z` dentro de um `if` e tenta usá-lo depois.

```
gcc -std=c89 -pedantic -Wall bloco.c -o bloco
./bloco
python3 bloco.py
```

Saída observada (GCC 13.3.0 e Python 3.12.3):

```
dentro: z = 10
```

```
dentro: z = 10
fora: z = 10
```

- **C89:** ao descomentar o `printf` de fora do bloco, a compilação falha com `error: 'z' undeclared (first use in this function)`, porque `z` só existe dentro das chaves.
- **Python:** o `print` de fora funciona, pois `z` pertence ao módulo.

## Referências

- Referências de cada linguagem nos documentos `escopo.md` de [`c89/06-escopo/`](../../c89/06-escopo/escopo.md) e de [`python/06-escopo/`](../../python/06-escopo/escopo.md).