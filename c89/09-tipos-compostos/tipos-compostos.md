# Tipos compostos 

## Mecanismos oferecidos

- **Produto cartesiano:** `struct`, um conjunto de campos nomeados de tipos fixos (`struct Ponto { int x; int y; }` equivale a `int × int`).
- **União:** `union`, vários campos que compartilham o mesmo espaço; só um deles guarda valor por vez, e o programador precisa saber qual. O tamanho é o do maior campo.
- **Mapeamento:** vetor (*array*), que associa índices inteiros (de 0 até o tamanho menos 1) a elementos do mesmo tipo. O tamanho é fixo e conhecido na compilação.
- **Tipos recursivos:** não são permitidos diretamente (uma `struct` não pode conter a si mesma), mas é possível por meio de ponteiros para a própria estrutura.

O C não verifica o limite dos índices em tempo de execução, o que é coerente com a ideia de baixo custo de abstração, mas deixa a responsabilidade com o programador.

## Exemplo

Arquivo: [`compostos.c`](compostos.c)

```
gcc -std=c89 -pedantic -Wall compostos.c -o compostos
./compostos
```

Saída observada (GCC 13.3.0, Linux 64 bits; os tamanhos dependem da implementação):

```
Ponto: (3, 4)
v[1] = 20
n.f = 1.5
sizeof: Ponto = 8, v = 12, Numero = 4
```

A `union` ocupa 4 bytes (o tamanho do maior campo), e não 8 (a soma dos campos), como seria na `struct`.

## Referências

- ANSI X3J11. Rationale for American National Standard for Information Systems: Programming Language: C. Seção 3.5.2, Type specifiers (estruturas e uniões). Disponível em: [ANSI](https://www.lysator.liu.se/c/rat/c.html) (não aberto; conferir o número da seção)
