# Propriedades desejáveis: Python

## Exemplo

O exemplo usa o arquivo `soma.py`, com uma função `soma` chamada com números, textos, listas e um par de tipos incompatíveisPara executar:

    python3 --version
    python3 soma.py

Resultado observado: as três primeiras chamadas imprimem `30`, `1020` e `[1, 2]`. A última gera `TypeError: unsupported operand type(s) for +: 'int' and 'str'`, que o programa trata e imprime.

## Funcionamento

**Redigibilidade e reusabilidade.** Não há declaração de tipos, e a mesma função serve para números, textos e listas, porque o operador `+` é interpretado de acordo com os tipos dos valores recebidos em tempo de execução. O código é curto e reutilizável.

**Confiabilidade.** A incompatibilidade entre `int` e `str` só é detectada quando a linha é executada, e não antes de o programa rodar. A linguagem sinaliza o erro por uma exceção (`TypeError`), que pode ser tratada, mas um erro em um trecho raramente executado pode passar despercebido até chegar ao usuário. Além disso, o resultado `1020` para dois textos é válido para a linguagem, mas pode não ser o que o programador pretendia.

**Eficiência.** A verificação dos tipos e a escolha da operação acontecem a cada execução do `+`, o que acrescenta custo em relação a uma soma de tipos conhecidos na compilação.

## Decisões da linguagem

Determinar os tipos em tempo de execução dispensa declarações e permite reutilizar a mesma função com tipos diferentes, o que é coerente com o foco da Python em produtividade e flexibilidade. Em contrapartida, os erros de tipo aparecem mais tarde e há custo de execução.

Sinalizar o erro por exceção, em vez de converter os valores silenciosamente, evita resultados sem sentido como o do C89 (`soma(10, "20")` não retorna um número qualquer). Em contrapartida, o erro interrompe o programa se não for tratado.

## Referências

- Notas de aula da disciplina Linguagens de Programação (Introdução às Linguagens de Programação). 