# 25. Compilação

## Exemplos

- [C89](./c89.c)
- [Python](./python.py)

## Comparação

As duas linguagens utilizam mecanismos de tradução do código-fonte antes ou durante sua execução, mas as implementações utilizadas no trabalho adotam estratégias diferentes.

Em C89, utilizando o GCC, o código-fonte é compilado para código de máquina da plataforma-alvo. Quando o programa é dividido em diferentes arquivos, cada arquivo `.c` pode ser compilado separadamente, gerando um arquivo objeto (`.o`). Posteriormente, o linker combina esses arquivos e resolve as referências entre eles, produzindo o executável final.

Em Python, utilizando o CPython, o código-fonte é compilado para bytecode, uma representação intermediária executada pela máquina virtual do interpretador. Esse bytecode pode ser armazenado em arquivos `.pyc`, normalmente dentro da pasta `__pycache__`, permitindo seu reaproveitamento em determinadas situações.

Uma diferença importante é que os arquivos `.pyc` não são equivalentes aos arquivos objeto do C. No fluxo comum do CPython, não existe uma etapa de ligação de arquivos objeto para produzir um executável nativo independente do interpretador.

## Decisões de projeto

**C89 com GCC:**

- Utiliza compilação para código de máquina nativo.
- Permite compilar arquivos-fonte individualmente por meio da opção `-c`.
- Gera arquivos objeto que são posteriormente combinados pelo linker.
- Depende da arquitetura e do sistema operacional de destino para produzir o executável correspondente.

**Python com CPython:**

- Utiliza uma etapa de compilação para gerar bytecode.
- Executa o bytecode por meio da máquina virtual do CPython.
- Pode armazenar bytecode em arquivos `.pyc` para reutilização.
- Depende de um ambiente Python compatível para executar o programa.

## Vantagens e desvantagens

**C89 com GCC:**

- Vantagens:
  - Gera código nativo, geralmente proporcionando alta eficiência de execução.
  - Permite compilação separada e reutilização de arquivos objeto.
  - Possibilita recompilar apenas os módulos afetados quando as dependências são gerenciadas corretamente.
- Desvantagens:
  - O executável depende da plataforma de destino.
  - Exige uma etapa de ligação para combinar os arquivos objeto.
  - A configuração e o gerenciamento das dependências podem tornar o processo de build mais trabalhoso.

**Python com CPython:**

- Vantagens:
  - O bytecode permite uma representação intermediária executada pelo interpretador.
  - Os arquivos `.pyc` podem evitar recompilações desnecessárias em determinadas situações.
  - O mesmo código-fonte pode ser executado em diferentes plataformas que possuam um ambiente Python compatível.
- Desvantagens:
  - A execução depende do interpretador Python.
  - O bytecode não é um executável nativo independente.
  - A execução pelo CPython tradicional geralmente apresenta desempenho inferior ao de código nativo equivalente.

## Trade-offs

C89 com GCC prioriza a geração de código nativo, favorecendo o desempenho de execução. Em contrapartida, exige uma compilação direcionada à plataforma de destino e uma etapa de ligação para produzir o executável.

Python com CPython utiliza bytecode e uma máquina virtual, oferecendo maior flexibilidade para executar o mesmo código-fonte em diferentes plataformas compatíveis. Em contrapartida, a execução depende do interpretador e envolve o custo de sua máquina virtual.

Assim, as abordagens apresentam um equilíbrio diferente entre desempenho, portabilidade e dependência do ambiente de execução.

## Conclusão

As implementações utilizadas demonstram duas estratégias distintas. O GCC compila o código C89 para código nativo e permite a compilação separada de arquivos-fonte, seguida pela ligação dos arquivos objeto. Já o CPython compila o código Python para bytecode e o executa por meio de sua máquina virtual.

Portanto, C89 com GCC prioriza a geração de executáveis nativos, enquanto Python com CPython prioriza uma representação intermediária que depende de um ambiente de execução compatível.

É importante destacar que essas características correspondem às implementações utilizadas no trabalho, e não a uma regra absoluta sobre todas as implementações possíveis das linguagens.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [GCC Documentation — Options for Compilation](https://gcc.gnu.org/onlinedocs/gcc/Overall-Options.html).
- [Python Documentation — `compileall`](https://docs.python.org/3/library/compileall.html).
- [Python Documentation — The import system](https://docs.python.org/3/reference/import.html).
- [Python Documentation — `dis`](https://docs.python.org/3/library/dis.html).