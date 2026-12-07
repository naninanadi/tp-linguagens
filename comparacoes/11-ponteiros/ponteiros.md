# 11. Ponteiros

## Exemplos

- [C89](../../c89/11-ponteiros/c89.c)
- [Python](../../python/11-ponteiros/python.py)
- [Comparação em C89](./comparacao-c89.c)
- [Comparação em Python](./comparacao-python.py)
- [Ponteiros do C89](../../c89/11-ponteiros/ponteiros.md)
- [Ponteiros do Python](../../python/11-ponteiros/ponteiros.md)

## Comparação

Em C89, o ponteiro é um tipo da linguagem: uma variável que guarda um endereço de memória. O programador pode obter o endereço de uma variável (`&`), acessar o valor apontado (`*`), fazer aritmética sobre endereços e alocar memória dinamicamente.

Python não possui ponteiros. Todas as variáveis são nomes que referenciam objetos, e o programador nunca manipula endereços. Ainda assim, o efeito de compartilhamento aparece: duas variáveis podem referenciar o mesmo objeto, e alterar um objeto mutável por um nome é visível pelo outro.

A diferença central é a visibilidade: em C89 o endereço é um valor que o programador lê, calcula e pode usar de forma errada. Em Python a referência é implícita e não pode ser manipulada diretamente.

## Decisões de projeto

**C89:**

C89 expõe o endereço de memória como valor. Isso permite escrever código de baixo nível, percorrer vetores, passar grandes estruturas sem copiá-las e construir estruturas dinâmicas (listas, árvores), mantendo a linguagem próxima do hardware.

**Python:**

Python oculta os endereços e oferece referências gerenciadas pela linguagem. A decisão elimina uma classe inteira de erros (ponteiros inválidos, aritmética incorreta) e simplifica o uso de estruturas de dados, ao custo de impedir o acesso direto à memória.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Controle direto sobre endereços e memória.
  - Aritmética de ponteiros permite percorrer e manipular vetores com eficiência.
  - Permite simular passagem por referência e construir estruturas dinâmicas.
- Desvantagens:
  - Ponteiros nulos, não inicializados ou inválidos causam comportamento indefinido.
  - Aritmética incorreta pode acessar memória fora dos limites.
  - A sintaxe com `*` e `&` é fonte comum de confusão.

**Python:**

- Vantagens:
  - Não há erros por endereço inválido ou aritmética de ponteiros.
  - Estruturas de dados são simples de construir e compartilhar.
  - Código mais curto e fácil de ler.
- Desvantagens:
  - Não há acesso direto à memória.
  - O compartilhamento de objetos mutáveis pode causar efeitos inesperados (alterar uma lista por outro nome).
  - Menos previsibilidade sobre o uso de memória.

## Trade-offs

C89 prioriza poder e proximidade com a máquina, dando ao programador o endereço como valor. Em contrapartida, a responsabilidade pela correção de cada acesso é inteiramente dele.

Python prioriza segurança e simplicidade, escondendo os endereços atrás de referências. Em contrapartida, não permite manipulação de baixo nível.

## Conclusão

As duas linguagens permitem que várias partes do programa acessem o mesmo dado, mas por caminhos diferentes. C89 oferece ponteiros explícitos, com `&`, `*` e aritmética, enquanto Python oferece referências implícitas a objetos.

Essas diferenças refletem as decisões de projeto: C89 privilegia controle e desempenho, e Python privilegia segurança e facilidade de uso.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — Data Model](https://docs.python.org/3/reference/datamodel.html).
- Slides da disciplina — Ponteiros.
