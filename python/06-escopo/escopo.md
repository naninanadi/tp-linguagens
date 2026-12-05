# Escopo 

## Tipo de escopo

O Python também usa **escopo estático** , mas com regras próprias. Ao usar um nome, o interpretador procura nesta ordem, conhecida como regra **LEGB**: **L**ocal (função atual), **E**nclosing (funções externas), **G**lobal (módulo) e **B**uilt-in (nomes como `len` e `print`).

Pontos importantes:

- Não existe escopo de bloco: `if`, `for` e `while` não criam escopo novo. Uma variável criada dentro deles pertence à função ou ao módulo.
- Uma atribuição dentro de uma função cria uma variável **local**. Para alterar uma variável do módulo, é preciso declarar `global`; para uma de função externa, `nonlocal`.
- A decisão de que um nome é local é tomada na compilação: se a função atribui a um nome em qualquer ponto, ele é local em toda a função, e lê-lo antes da atribuição causa `UnboundLocalError`.

## Exemplo

Arquivo: [`escopo.py`](escopo.py)

```
python3 escopo.py
```

Saída observada (Python 3.12.3, CPython):

```
modulo: x = 1 , y = 5
modulo: y = 6
f: x = 2
g: x = 11
modulo: x = 11
```

- `f` cria um `x` local; o global não muda.
- `g` usa `global x` para alterar o `x` do módulo.
- O `if` não cria escopo: `y = 6` altera o mesmo `y` do módulo.

## Referências

- DATACAMP. Escopo das variáveis em Python e a regra LEGB explicada. 11 set. 2025. Disponível em: [https://www.datacamp.com/pt/tutorial/scope-of-variables-python](https://www.datacamp.com/pt/tutorial/scope-of-variables-python)
- BISNETO DEV. Escopo de variáveis em Python. Medium. Disponível em: [https://medium.com/@BisnetoDev/escopo-de-vari%C3%A1veis-em-python-8ba90bc99005](https://medium.com/@BisnetoDev/escopo-de-vari%C3%A1veis-em-python-8ba90bc99005)
- CENDRON, Marcelo. Linguagem Python, tutorial 05. IFC Luzerna. Disponível em: [https://userdir.luzerna.ifc.edu.br/~marcelocendron/tutoriais/linguagem_python/05/02.php](https://userdir.luzerna.ifc.edu.br/~marcelocendron/tutoriais/linguagem_python/05/02.php)
- PYTHON SOFTWARE FOUNDATION. Execution model: Naming and binding. In: The Python Language Reference. Disponível em: [https://docs.python.org/3/reference/executionmodel.html](https://docs.python.org/3/reference/executionmodel.html)