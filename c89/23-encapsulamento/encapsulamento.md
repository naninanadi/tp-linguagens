

# Encapsulamento

## Exemplo

O exemplo implementa uma conta bancária utilizando três arquivos: `conta.h`, `conta.c` e `exemplo.c`.

O cabeçalho disponibiliza as operações permitidas, como criar uma conta, depositar, sacar e consultar o saldo. A definição da estrutura `Conta`, que contém o atributo `saldo`, fica restrita ao arquivo de implementação.

## Funcionamento

Em C89, o encapsulamento pode ser construído utilizando tipos incompletos, ponteiros, funções e a separação entre arquivos de interface e implementação.

No exemplo, `typedef struct Conta Conta` declara um tipo incompleto no cabeçalho. Isso permite que o código cliente utilize ponteiros para `Conta`, mas não acesse seus campos diretamente.

A estrutura completa é definida apenas em `conta.c`. Dessa forma, as alterações no saldo precisam passar pelas funções disponibilizadas, que verificam se as operações são válidas.

## Decisões da linguagem

C89 não possui modificadores de acesso como `private` e `public`. Por isso, o encapsulamento depende da organização dos arquivos e da utilização de tipos incompletos.

Essa abordagem permite ocultar a representação interna dos dados, mas exige que o programador organize manualmente a interface e a implementação.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Encapsulamento.

