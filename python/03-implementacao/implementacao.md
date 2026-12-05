# Implementação

## Exemplo

O exemplo usa o arquivo `fibonacci.py` (Fibonacci recursivo, `fib(35)`, o mesmo problema do `fibonacci.c`):

    def fib(n):
        if n < 2:
            return n
        return fib(n - 1) + fib(n - 2)


    print(fib(35))

Não há etapas de compilação e ligação separadas pelo usuário: o interpretador faz tudo ao executar o arquivo. Para observar as etapas internas:

    python3 --version
    python3 fibonacci.py
    python3 -m py_compile fibonacci.py
    python3 -m dis fibonacci.py

O primeiro comando registra a versão. O segundo executa o programa. O terceiro grava o bytecode em `__pycache__/fibonacci.cpython-312.pyc` (o nome depende da versão). O quarto mostra o bytecode da máquina virtual, em que aparecem instruções como `LOAD_FAST`, `COMPARE_OP`, `BINARY_OP` e `CALL`. O bytecode muda entre versões do CPython.

Para comparar o custo de execução com o C89:

    time python3 fibonacci.py

## Funcionamento

A linguagem Python é definida pela *Language Reference*, que também descreve implementações alternativas (CPython, PyPy, Jython, entre outras). A implementação de referência e mais usada é o CPython.

No CPython, o código-fonte é compilado para bytecode e esse bytecode é executado por uma máquina virtual (o laço do interpretador). O bytecode pode ser guardado em arquivos `.pyc` para acelerar a próxima carga do módulo, mas ele não é código de máquina. A documentação do módulo `dis` informa que o bytecode é um detalhe de implementação do CPython e pode mudar entre versões.

Outras implementações usam estratégias diferentes: o PyPy usa compilação JIT, e o CPython 3.13 trouxe um JIT experimental, desativado por padrão. Detalhes que parecem da linguagem também podem ser da implementação: o limite de recursão (`sys.getrecursionlimit()`) é uma característica do CPython.

O resultado é um programa que roda sobre um interpretador, que precisa estar instalado na máquina-alvo.

## Decisões da linguagem

Executar sobre uma máquina virtual permite que o mesmo código-fonte rode em qualquer plataforma que tenha o interpretador, e dispensa a etapa de compilação no ciclo de desenvolvimento, o que é coerente com o foco da Python em produtividade. Em contrapartida, há custo de interpretação em tempo de execução, e o programa depende do interpretador e de sua versão.

Como a linguagem não obriga uma estratégia, é possível trocar de implementação (por exemplo, usar PyPy para ganho de desempenho) sem mudar o código-fonte. Em contrapartida, o comportamento e o desempenho de certos pontos dependem da implementação e da versão (por isso o trabalho registra as versões).

## Referências

- PYTHON SOFTWARE FOUNDATION. Introduction (Alternate Implementations). In: The Python Language Reference. Disponível em: [Introduction](https://docs.python.org/3/reference/introduction.html)
- PYTHON SOFTWARE FOUNDATION. dis — Disassembler for Python bytecode. In: The Python Standard Library. Disponível em: [ByteCode](https://docs.python.org/3/library/dis.html)
- PYTHON SOFTWARE FOUNDATION. py_compile — Compile Python source files. In: The Python Standard Library. Disponível em: [Compile Python](https://docs.python.org/3/library/py_compile.html)
- PYTHON SOFTWARE FOUNDATION. sys.getrecursionlimit. In: The Python Standard Library. Disponível em: [Library](https://docs.python.org/3/library/sys.html)
- PEP 744 — JIT Compilation. Disponível em: [JIT](https://peps.python.org/pep-0744/)