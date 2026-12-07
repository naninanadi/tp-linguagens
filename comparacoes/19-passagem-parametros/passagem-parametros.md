# 19. Passagem de parâmetros

## Exemplos

- [C89](../../c89/19-passagem-parametros/c89.c)
- [Python](../../python/19-passagem-parametros/python.py)
- [Comparação em C89](./comparacao-c89.c)
- [Comparação em Python](./comparacao-python.py)
- [Passagem de parâmetros do C89](../../c89/19-passagem-parametros/passagem-parametros.md)
- [Passagem de parâmetros do Python](../../python/19-passagem-parametros/passagem-parametros.md)

## Comparação

Em C89, a passagem de parâmetros é sempre por valor: a função recebe uma cópia do argumento. Para que a função altere uma variável do chamador, o programador passa o endereço dela (um ponteiro), simulando a passagem por referência. Vetores são passados pelo endereço do primeiro elemento, e estruturas são copiadas por completo.

Em Python, os parâmetros recebem uma referência ao mesmo objeto do argumento (às vezes chamada de passagem por atribuição). O efeito depende do tipo do objeto: se o objeto é mutável (como uma lista), a função pode alterá-lo e o chamador vê a mudança; se é imutável (como um inteiro) ou se o parâmetro é apenas reatribuído, o original não muda.

## Decisões de projeto

**C89:**

C89 tem um único mecanismo, a passagem por valor, e deixa ao programador a escolha de passar um endereço quando necessário. A regra é simples e explícita: quem lê a chamada vê `&x` e sabe que a função pode alterar `x`.

**Python:**

Python não copia objetos ao chamar funções: o parâmetro passa a ser um novo nome para o mesmo objeto. Isso evita cópias custosas e dispensa ponteiros, e o comportamento resulta das regras gerais de atribuição e de mutabilidade da linguagem.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Regra única e explícita: a chamada indica quando um endereço é passado.
  - Uma cópia por valor protege o original por padrão.
  - `const` em ponteiros permite passar endereços sem permitir alteração.
- Desvantagens:
  - Passar estruturas grandes por valor copia todos os campos.
  - Ponteiros inválidos ou nulos causam comportamento indefinido.
  - Vetores perdem o tamanho ao serem passados, que precisa ser enviado à parte.

**Python:**

- Vantagens:
  - Não há cópias automáticas, então passar objetos grandes é barato.
  - Não há necessidade de ponteiros para alterar objetos mutáveis.
  - A mesma regra vale para qualquer objeto.
- Desvantagens:
  - O efeito sobre o original depende de o objeto ser mutável ou não, o que confunde iniciantes.
  - Uma função pode alterar um objeto do chamador sem que isso fique explícito na chamada.
  - Não existe forma de alterar uma variável do chamador sem devolver o novo valor (ou usar `global`/`nonlocal`).

## Trade-offs

C89 prioriza explicitude e controle, deixando o programador decidir entre copiar e passar o endereço. Em contrapartida, o uso de ponteiros adiciona risco de erros.

Python prioriza simplicidade e economia de cópias, passando referências. Em contrapartida, o comportamento exige entender mutabilidade para ser previsto.

## Conclusão

As duas linguagens passam argumentos de forma diferente. C89 sempre copia o valor (inclusive o do ponteiro), e o programador escolhe passar endereços, enquanto Python sempre passa a referência ao objeto, e o efeito depende de ele ser mutável.

Essas diferenças refletem as decisões de projeto: C89 favorece o controle explícito, e Python favorece a simplicidade do modelo de objetos.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — Defining Functions](https://docs.python.org/3/tutorial/controlflow.html#defining-functions).
- [Documentação oficial do Python — Data Model](https://docs.python.org/3/reference/datamodel.html).
- Slides da disciplina — Passagem de parâmetros.
