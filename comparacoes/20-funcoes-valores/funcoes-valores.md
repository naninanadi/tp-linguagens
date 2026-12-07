# 20. Funções e valores de retorno

## Exemplos

- [C89](../../c89/20-funcoes-valores/c89.c)
- [Python](../../python/20-funcoes-valores/python.py)
- [Comparação em C89](./comparacao-c89.c)
- [Comparação em Python](./comparacao-python.py)
- [Funções e valores de retorno do C89](../../c89/20-funcoes-valores/funcoes-valores.md)
- [Funções e valores de retorno do Python](../../python/20-funcoes-valores/funcoes-valores.md)

## Comparação

As duas linguagens permitem que uma função devolva um valor com `return`. A principal diferença está em quantos valores e de que tipos uma função pode devolver.

Em C89, o tipo de retorno é declarado e fixo, e a função devolve exatamente um valor (ou nenhum, se for `void`). Para devolver vários valores, é preciso agrupá-los em uma `struct` ou usar parâmetros de saída (ponteiros). Em Python, uma função pode devolver qualquer objeto, e devolver vários valores é natural: `return a, b` cria uma tupla que pode ser desempacotada. Uma função sem `return` devolve `None`, e é possível devolver funções e usar geradores (`yield`).

## Decisões de projeto

**C89:**

C89 limita o retorno a um único valor de um tipo conhecido em tempo de compilação, o que permite ao compilador saber exatamente como o resultado é devolvido (em registrador ou na pilha). Valores adicionais ficam por conta de convenções do programador, como `struct` ou ponteiros de saída.

**Python:**

Python permite devolver qualquer objeto, e a tupla torna a devolução de múltiplos valores uma operação comum, sem estrutura nova. O tipo do retorno não é declarado, e `None` representa a ausência de resultado.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - O tipo de retorno é conhecido e verificado na compilação.
  - Retorno eficiente, sem criação de objetos.
  - O programador escolhe a convenção (struct, parâmetro de saída, código de status).
- Desvantagens:
  - Não há retorno múltiplo nativo.
  - Parâmetros de saída tornam a chamada menos clara.
  - Devolver ponteiro para variável local é um erro clássico, pois ela deixa de existir ao fim da função.
  - Não há como devolver vetores diretamente.

**Python:**

- Vantagens:
  - Retorno múltiplo simples, com desempacotamento.
  - Qualquer objeto, inclusive funções, pode ser devolvido.
  - Geradores permitem devolver valores sob demanda.
- Desvantagens:
  - O tipo do retorno não é verificado, e erros aparecem só na execução.
  - Esquecer o `return` gera `None` silenciosamente.
  - A tupla devolvida depende de uma ordem implícita entre os valores.

## Trade-offs

C89 prioriza previsibilidade e eficiência, com um único valor de retorno de tipo fixo. Em contrapartida, retornos compostos exigem estruturas ou ponteiros adicionais.

Python prioriza flexibilidade e simplicidade de uso, aceitando qualquer retorno. Em contrapartida, abre mão de verificações antecipadas.

## Conclusão

As duas linguagens usam `return` para devolver resultados, mas C89 o limita a um único valor tipado, e Python permite devolver qualquer objeto, incluindo vários valores de uma vez.

Essas diferenças refletem as decisões de projeto: C89 favorece verificação em compilação e eficiência, e Python favorece flexibilidade e praticidade.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — The return statement](https://docs.python.org/3/reference/simple_stmts.html#the-return-statement).
- [Documentação oficial do Python — Defining Functions](https://docs.python.org/3/tutorial/controlflow.html#defining-functions).
- Slides da disciplina — Funções e valores de retorno.
