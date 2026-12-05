# Identificadores e amarrações — Python

## Identificadores

Em Python, um identificador começa com letra ou sublinhado (`_`) e continua com letras, dígitos ou sublinhados. A linguagem diferencia maiúsculas de minúsculas (`valor` e `Valor` são distintos), e o tamanho do identificador é ilimitado.

No Python 3, a *Language Reference* define os identificadores com base no padrão Unicode (UAX-31, PEP 3131). Por isso, nomes com acento ou outros alfabetos, como `salário`, são válidos.

As palavras reservadas (`for`, `if`, `def`, `True` etc.) não podem ser usadas como identificadores. A lista pode ser consultada com o módulo `keyword`.

## Declarações e definições

Python não tem declaração de variáveis nem de tipos. Um nome passa a existir quando é amarrado pela primeira vez, por atribuição ou por outras construções, como `def`, `class`, `import` e `for`.

## Amarrações

- **Nome → objeto:** dinâmica. A atribuição `x = 10` amarra o nome `x` a um objeto inteiro, e `x = "texto"` reamarra o mesmo nome a outro objeto.
- **Tipo:** pertence ao objeto, e não ao nome. É verificado em tempo de execução (tipagem dinâmica).
- **Inferência:** não há anotação obrigatória de tipos. Anotações opcionais (*type hints*) existem, mas não são verificadas pelo interpretador.


## Referências

- PYTHON SOFTWARE FOUNDATION. Lexical analysis: Identifiers and keywords. In: The Python Language Reference. Disponível em: [https://docs.python.org/3/reference/lexical_analysis.html](https://docs.python.org/3/reference/lexical_analysis.html)
- PYTHON SOFTWARE FOUNDATION. Execution model: Naming and binding. In: The Python Language Reference. Disponível em: [https://docs.python.org/3/reference/executionmodel.html](https://docs.python.org/3/reference/executionmodel.html)
- PEP 3131 — Supporting Non-ASCII Identifiers. Disponível em: [https://peps.python.org/pep-3131/](https://peps.python.org/pep-3131/)
- SILVA, Juliana. Identificadores em Python. DIO, 22 set. 2022. Disponível em: [https://www.dio.me/articles/identificadores-em-python](https://www.dio.me/articles/identificadores-em-python) 