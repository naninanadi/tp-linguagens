# Identificadores e amarrações — Comparação C89 × Python

## Diferenças principais

| Aspecto | C89 | Python |
|---|---|---|
| Formação do nome | letras, dígitos e `_`; não começa com dígito | igual, mas aceita letras Unicode (ex.: `salário`) |
| Maiúsculas/minúsculas | diferencia | diferencia |
| Tamanho significativo | 31 (interno) e 6 (externo) garantidos pelo padrão | ilimitado |
| Declaração | obrigatória, com tipo | não existe; o nome nasce na atribuição |
| Amarração nome → tipo | estática (compilação) | dinâmica: o tipo pertence ao objeto |

## Decisões de projeto e consequências

O C foi projetado para gerar código eficiente em máquinas com pouca memória. Por isso exige que todo nome seja declarado com tipo: o compilador reserva o espaço certo e detecta erros antes da execução. Em contrapartida, o programador escreve mais e o código fica preso a tipos concretos.

O Python prioriza redigibilidade e produtividade: basta atribuir. Em contrapartida, erros de tipo e de nome só aparecem em tempo de execução, e um erro de digitação pode criar uma variável nova sem aviso.

Trade-off: o C troca flexibilidade por previsibilidade e confiabilidade; o Python troca previsibilidade por rapidez de escrita.

## Exemplo

Arquivos: [`erro.c`](erro.c) e [`erro.py`](erro.py)

O programa soma 0, 1 e 2 e tenta guardar o dobro do total, mas digita `totl` em vez de `total`.

```
gcc -std=c89 -pedantic -Wall erro.c -o erro
./erro
python3 erroe.py
```

Saída observada (GCC 13.3.0 e Python 3.12.3):

```
total = 3
```

```
total = 3
totl  = 6
```

- **C89:** ao descomentar `totl = total * 2;`, a compilação falha com `error: 'totl' undeclared (first use in this function)`.
- **Python:** a linha é aceita e cria um nome novo; o programa roda sem erro, mas `total` continua 3.

## Referências

- ANSI X3J11. Rationale for American National Standard for Information Systems: Programming Language: C. Disponível em: [ANSI](https://www.lysator.liu.se/c/rat/title.html)
- PYTHON SOFTWARE FOUNDATION. The Python Language Reference. Disponível em: [https://docs.python.org/3/reference/](https://docs.python.org/3/reference/)