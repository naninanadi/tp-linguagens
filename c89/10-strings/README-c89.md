# Strings

## Exemplo

O exemplo mostra a string como vetor de `char` terminado em `'\0'`, exibindo os bytes e a diferença entre `sizeof` e `strlen`. Também usa `strcpy`, `strcat` e `strcmp`, compara `==` com `strcmp`, altera um caractere diretamente no vetor e trunca um texto para caber em um buffer pequeno.

## Funcionamento

Em C89 não existe um tipo string. Uma string é uma sequência de `char` em um vetor, e o fim do texto é marcado pelo caractere nulo (`'\0'`). A função `strlen` percorre o vetor até encontrar esse terminador, o que explica por que `sizeof(a)` (tamanho do vetor) e `strlen(a)` (tamanho do texto) são valores diferentes.

Como o nome de um vetor é convertido em ponteiro para o primeiro elemento, `==` entre duas strings compara endereços e não conteúdo. Por isso a comparação de conteúdo é feita com `strcmp`.

Funções como `strcpy` e `strcat` não conhecem o tamanho do vetor de destino. Se o texto não couber, a escrita ultrapassa o vetor (estouro de buffer). Por isso o exemplo usa `strncpy` com o terminador colocado manualmente na última posição.

## Decisões da linguagem

C89 representa texto da forma mais simples possível: bytes seguidos de um terminador. Isso evita armazenar o tamanho e mantém a linguagem pequena, mas deixa a segurança e o gerenciamento do espaço a cargo do programador.

Alterar uma string armazenada em vetor é permitido. Já modificar um literal apontado por `char *` é comportamento indefinido, porque o literal pode estar em memória somente leitura.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Strings.
