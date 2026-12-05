# Paradigmas: Python

## Exemplo

O exemplo resolve o mesmo problema do C89 ("soma dos quadrados dos números pares de um vetor") no arquivo `soma-pares.py`, em quatro estilos: imperativo, funcional (`map` e `filter` com `lambda`), por expressão geradora e orientado a objetos (classe `Acumulador`). Os quatro produzem o mesmo resultado.

## Funcionamento

Python é multiparadigma. Suporta o estilo imperativo e estruturado (comandos, atribuição, `if`, `for`, `while`), a orientação a objetos (classes, herança, polimorfismo) e recursos do estilo funcional (funções de primeira classe, `lambda`, `map`, `filter`, compreensões). Para concorrência, oferece `threading`, `multiprocessing` e `asyncio`.

Suas características predominantes são que tudo é objeto (inteiros, funções e classes também), a tipagem dinâmica e a sintaxe baseada em indentação. O programador escolhe o estilo: o mesmo problema pode ser resolvido de modo imperativo, orientado a objetos ou funcional.

## Decisões da linguagem

A natureza multiparadigma tem limites. Python não é funcional puro: variáveis e estruturas são mutáveis por padrão e não há otimização de recursão de cauda, então a recursão profunda tem limite. Funções puras e imutabilidade são convenções do programador.

O paradigma lógico não é suportado nativamente. Há bibliotecas externas para isso, mas elas não fazem parte da linguagem.

Oferecer vários estilos é coerente com a prioridade em legibilidade e produtividade, em contraste com o modelo único do C89.

## Referências

- ARAUJO, Fernanda. Paradigmas de Linguagens de Programação em Python: Introdução Geral (Part. 01). DIO, 14 maio 2025. Disponível em: [DIO](https://www.dio.me/articles/entendendo-paradigmas-de-linguagens-de-programacao-com-python-6a63cbf65126)
- SHICHINOE, Amanda. Paradigmas de programação em Python. Medium, [s.d.]. Disponível em: [Medium](https://medium.com/@amandashichinoe/paradigmas-de-programa%C3%A7%C3%A3o-em-python-a2b9c137dcd0)
- TEDESCO, Kennedy. Linguagens e paradigmas de programação. TreinaWeb, [s.d.]. Disponível em: [TreinaWeb](https://www.treinaweb.com.br/blog/linguagens-e-paradigmas-de-programacao)