# Modularização

## Exemplo

O exemplo demonstra a modularização de um sistema de gerenciamento de produtos, dividido em três arquivos:

- `produto.py`: define a classe `Produto` e as operações relacionadas ao cadastro e cálculo do estoque.
- `relatorio.py`: implementa as funções responsáveis pela apresentação dos dados.
- `main.py`: importa e utiliza as funcionalidades dos outros módulos para executar o programa.

Essa organização permite separar as responsabilidades do sistema e reutilizar funcionalidades em diferentes partes do projeto.

## Funcionamento

Em Python, cada arquivo `.py` pode funcionar como um módulo, agrupando funções, classes e variáveis relacionadas a uma determinada responsabilidade.

O mecanismo de importação permite utilizar elementos definidos em outros módulos por meio de `import` ou `from ... import`.

No exemplo, `produto.py` disponibiliza as funcionalidades relacionadas aos produtos, enquanto `relatorio.py` importa a função de cálculo do estoque. O arquivo `main.py` importa as funções necessárias e coordena a execução do programa.

Cada módulo também possui seu próprio espaço de nomes, permitindo organizar identificadores e reduzir conflitos entre nomes definidos em diferentes arquivos.

## Decisões da linguagem

Python utiliza arquivos `.py` como unidades de modularização, oferecendo um mecanismo de importação integrado à linguagem.

Diferentemente de C89, não exige arquivos de cabeçalho separados para declarar antecipadamente as funções e classes disponíveis em um módulo.

Essa abordagem reduz a quantidade de código estrutural necessário para organizar um projeto, mas deixa maior responsabilidade sobre a organização das interfaces e dependências para o programador.

## Referências

- [Python Documentation — Modules](https://docs.python.org/3/tutorial/modules.html).
- [Python Documentation — The import system](https://docs.python.org/3/reference/import.html).