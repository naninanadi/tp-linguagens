# 10. Strings

## Exemplos

- [C89](../../c89/10-strings/c89.c)
- [Python](../../python/10-strings/python.py)
- [Comparação em C89](./comparacao-c89.c)
- [Comparação em Python](./comparacao-python.py)
- [Strings do C89](../../c89/10-strings/strings.md)
- [Strings do Python](../../python/10-strings/strings.md)

## Comparação

Em C89, uma string é apenas um vetor de `char` terminado por `'\0'`. Não existe um tipo string: a manipulação é feita com funções da biblioteca padrão (`strcpy`, `strcat`, `strcmp`, `strlen`) e o programador precisa garantir que o vetor tenha espaço suficiente.

Em Python, `str` é um tipo nativo, imutável, que guarda o próprio tamanho e armazena caracteres Unicode. Operadores como `+`, `==` e `<` funcionam diretamente sobre o conteúdo, e o fatiamento e os métodos da classe cobrem as operações mais comuns.

A diferença mais visível aparece na comparação: em C89, `==` entre dois vetores compara endereços, e é preciso usar `strcmp` para comparar o conteúdo. Em Python, `==` já compara o conteúdo.

## Decisões de projeto

**C89:**

C89 não define um tipo para texto. Isso mantém a linguagem pequena e próxima da representação em memória: uma string é só uma convenção (sequência de bytes terminada em zero). O tamanho não é armazenado, e por isso o terminador nulo é necessário para saber onde o texto acaba.

**Python:**

Python trata texto como um tipo primitivo da linguagem, com imutabilidade e suporte a Unicode. A imutabilidade permite compartilhar strings com segurança e usá-las como chaves de dicionário, e o tamanho dinâmico libera o programador de gerenciar buffers.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Controle total sobre a representação e o uso de memória.
  - Strings podem ser alteradas no próprio vetor, sem criar cópias.
  - Não há custo escondido nas operações.
- Desvantagens:
  - Não há verificação de limites: copiar texto grande demais causa estouro de buffer.
  - Esquecer o terminador `'\0'` leva a comportamento indefinido.
  - Operações simples, como comparar ou concatenar, exigem funções específicas.
  - Não há suporte nativo a Unicode.

**Python:**

- Vantagens:
  - Operadores e métodos prontos tornam o código curto e legível.
  - O tamanho é gerenciado automaticamente, sem risco de estouro de buffer.
  - Suporte nativo a Unicode.
- Desvantagens:
  - Imutabilidade: cada modificação cria uma nova string.
  - Menor controle sobre a representação interna e o consumo de memória.
  - Concatenar muitas vezes em um laço pode ser ineficiente.

## Trade-offs

C89 prioriza controle e simplicidade da linguagem, transferindo ao programador a responsabilidade pelo espaço, pelo terminador e pelas funções de manipulação. Em contrapartida, os erros são fáceis de cometer e difíceis de detectar.

Python prioriza segurança e praticidade, oferecendo um tipo completo para texto. Em contrapartida, abre mão de parte do controle sobre a memória e do desempenho previsível.

## Conclusão

As duas linguagens permitem representar e manipular texto, mas partem de decisões opostas. C89 expõe a representação (vetor de `char` com terminador nulo), enquanto Python a esconde atrás de um tipo imutável com operações integradas.

Essas diferenças refletem os objetivos de cada linguagem: C89 favorece o controle próximo do hardware, e Python favorece a facilidade e a segurança no uso.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- [Documentação do GCC — C Language Standards](https://gcc.gnu.org/onlinedocs/gcc/Standards.html).
- [Documentação oficial do Python — Text Sequence Type (str)](https://docs.python.org/3/library/stdtypes.html#text-sequence-type-str).
- Slides da disciplina — Strings.
