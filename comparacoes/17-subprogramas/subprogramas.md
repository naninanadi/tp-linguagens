# 17. Subprogramas

## Exemplos

- [C89](../../c89/17-subprogramas/c89.c)
- [Python](../../python/17-subprogramas/python.py)
- [Comparação em C89](./comparacao-c89.c)
- [Comparação em Python](./comparacao-python.py)
- [README do C89](../../c89/17-subprogramas/subprogramas.md)
- [README do Python](../../python/17-subprogramas/subprogramas.md)

## Comparação

As duas linguagens permitem agrupar instruções em subprogramas reutilizáveis, com parâmetros, valor de retorno e recursão. Nenhuma das duas permite sobrecarga: não é possível ter duas funções com o mesmo nome e parâmetros diferentes.

Em C89, funções são definidas apenas no nível do arquivo, não podem ser aninhadas e, para que o compilador verifique os argumentos, devem ser declaradas com protótipo antes do uso. O C89 ainda aceita chamar uma função não declarada (declaração implícita, com retorno `int`), mas isso desliga a verificação dos argumentos, e o C99 passou a proibir essa prática. Funções não são valores: só é possível manipulá-las por meio de ponteiros para função, e não existem fechamentos (o valor "capturado" precisa ser passado explicitamente). Em Python, funções são objetos comuns, podem ser guardadas em variáveis, passadas como argumento, devolvidas por outras funções e definidas dentro de funções, capturando as variáveis do contexto (fechamentos).

## Decisões de projeto

**C89:**

C89 mantém os subprogramas simples e próximos da máquina: uma função é um endereço de código, sem contexto associado. Isso permite chamadas eficientes e implementação simples, mas limita as formas de abstração, já que não há aninhamento nem estado capturado.

**Python:**

Python trata funções como objetos de primeira classe. Isso permite estilos de programação mais flexíveis, como passar comportamento como argumento, criar funções em tempo de execução e manter estado por meio de fechamentos, ao custo de uma chamada mais cara.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Chamadas rápidas e comportamento previsível.
  - Regras simples: funções no nível do arquivo, sem contexto escondido.
  - Ponteiros para função permitem passar comportamento (como em callbacks).
- Desvantagens:
  - Não há funções aninhadas nem fechamentos.
  - É preciso escrever protótipos para que as chamadas feitas antes da definição sejam verificadas; sem eles, o C89 aceita a chamada, mas sem verificação de tipos.
  - A sintaxe de ponteiros para função é difícil de ler.

**Python:**

- Vantagens:
  - Funções são valores: podem ser passadas, guardadas e devolvidas.
  - Funções aninhadas e fechamentos facilitam a criação de comportamento parametrizado.
  - Sintaxe curta (`def`, `lambda`).
- Desvantagens:
  - Chamadas de função têm custo maior.
  - Como a última definição de um nome substitui a anterior, uma redefinição acidental passa despercebida.
  - O limite de recursão (1000 por padrão) restringe algoritmos muito recursivos.

## Trade-offs

C89 prioriza simplicidade e eficiência, oferecendo um modelo de função mínimo. Em contrapartida, exige mais código para expressar abstrações que dependem de estado ou de comportamento passado como valor.

Python prioriza expressividade e flexibilidade, tratando funções como objetos. Em contrapartida, tem mais custo de execução e um modelo de chamada mais complexo.

## Conclusão

As duas linguagens oferecem subprogramas com parâmetros, retorno e recursão, mas diferem no papel da função como valor. C89 as trata como código acessível por ponteiros, e Python as trata como objetos que podem carregar contexto.

Essas diferenças refletem as decisões de projeto: C89 favorece simplicidade e desempenho, e Python favorece flexibilidade e expressividade.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — Defining Functions](https://docs.python.org/3/tutorial/controlflow.html#defining-functions).
- [Documentação oficial do Python — Function definitions](https://docs.python.org/3/reference/compound_stmts.html#function-definitions).
- Slides da disciplina — Subprogramas.
