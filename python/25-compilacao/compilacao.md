# Compilação

## Exemplo

O exemplo demonstra a utilização de módulos Python e a geração de bytecode pelo CPython.

- `estatisticas.py`: contém as funções responsáveis pelos cálculos.
- `main.py`: importa e utiliza as funções para apresentar os resultados.

O comando `python -m compileall .` solicita a compilação dos arquivos Python, gerando arquivos de bytecode (`.pyc`) armazenados normalmente na pasta `__pycache__`.

## Funcionamento

Na implementação utilizada, o CPython realiza uma etapa de compilação que transforma o código-fonte Python em bytecode, uma representação intermediária executada pela máquina virtual do interpretador.

Durante a importação de módulos, o CPython pode utilizar arquivos `.pyc` armazenados em cache, evitando a necessidade de recompilar o código-fonte em determinadas situações.

Diferentemente da compilação nativa tradicional, esse processo não produz diretamente um executável independente da máquina virtual. O bytecode é executado pelo próprio ambiente do CPython.

## Decisões da linguagem

Python não determina uma única estratégia de implementação. No exemplo, é utilizado o CPython, cuja execução normalmente envolve a geração e interpretação de bytecode.

Essa abordagem permite distribuir o código-fonte ou bytecode entre ambientes compatíveis com o interpretador, sem exigir a geração de um executável nativo específico para cada plataforma.

Os arquivos `.pyc` são associados à versão e à implementação do Python, não sendo executáveis independentes nem equivalentes aos arquivos objeto gerados pelo GCC.

## Referências

- [Python Documentation — `compileall`](https://docs.python.org/3/library/compileall.html).
- [Python Documentation — The import system](https://docs.python.org/3/reference/import.html).
- [Python Documentation — `dis`](https://docs.python.org/3/library/dis.html).