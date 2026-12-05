# Paradigmas: C89

## Exemplo

O exemplo resolve o problema "soma dos quadrados dos números pares de um vetor" no arquivo `soma-pares.c`, usando uma função, um laço `for` e um `if`. Um segundo arquivo, `objeto.c`, mostra como uma `struct` com ponteiro para função pode imitar um objeto.

## Funcionamento

O C89 é uma linguagem imperativa, procedural e estruturada. O programa é uma sequência de comandos que alteram o estado (variáveis e memória), organizada em funções. As três estruturas da programação estruturada (sequência, seleção e repetição) correspondem a `if`/`else`, `switch`, `while`, `do`/`while` e `for`. Por ter `goto`, o C não impõe o estilo estruturado: ele o permite, mas não o obriga.

Suas características predominantes são o estado mutável como base, as funções como unidade principal de organização e estruturas de dados (`struct`, `union`, arrays) separadas das funções que as manipulam. Há também proximidade da máquina, com ponteiros e acesso direto à memória.

## Decisões da linguagem

O C89 não é multiparadigma por projeto. Não tem classes, herança, métodos, funções anônimas nem closures. Porém, a linguagem é pequena e flexível o bastante para que o programador simule outros estilos: ponteiros para função permitem passar comportamento como argumento (algo próximo do estilo funcional) e `struct` com ponteiros para função imitam objetos com métodos.

Essa simulação é uma convenção do programador e não um recurso da linguagem, e o compilador não verifica nada disso. No exemplo `objeto.c`, nada impede que o campo `valor` seja alterado diretamente ou que o ponteiro de função seja trocado.

Essa escolha é coerente com a proposta de uma linguagem pequena, próxima da máquina e que confia no programador.

## Referências

- FERNANDES, Carlos. Linguagem de Programação C – Aula 02. Site Professor Carlos Fernandes, [s.d.]. Disponível em: [Paradigmas em C](https://cecead.com/assuntos/disciplinas/linguagem-de-programacao-c-caruaru/linguagem-de-programacao-c-aula-02/)
- TEDESCO, Kennedy. Linguagens e paradigmas de programação. TreinaWeb, [s.d.]. Disponível em: [Paradigmas de programação](https://www.treinaweb.com.br/blog/linguagens-e-paradigmas-de-programacao)