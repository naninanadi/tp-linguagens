# Representação dos tipos 

## Diferenças principais

| Aspecto | C89 | Python |
|---|---|---|
| Conjunto de valores | de `INT_MIN` a `INT_MAX` (mínimo garantido: 16 bits) | todos os inteiros |
| Tamanho | fixo, definido pela implementação | variável, cresce conforme o valor |
| Representação de negativos | definida pela implementação (na prática, complemento de dois) | não definida pela linguagem; operações bit a bit agem como complemento de dois infinito |
| Acesso à representação | direto, pela memória (`unsigned char *`) | indireto (`bin`, `hex`, `to_bytes`) |

## Decisões de projeto e consequências

O C deixa a representação em aberto para que o `int` acompanhe a máquina e as operações sejam rápidas. Em troca, o programador pode ver e manipular os bytes, mas o mesmo código pode se comportar de forma diferente em outra plataforma (portabilidade) e o valor extrapola o limite sem aviso.

O Python define o `int` pelo conjunto de valores matemático e esconde a representação. Isso evita estouro e facilita escrever e raciocinar, mas o programador perde o controle sobre o formato em memória e cada inteiro custa mais espaço e tempo.

Trade-off: o C troca portabilidade e segurança por controle e eficiência; o Python troca controle e desempenho por abstração e segurança contra estouro.

## Exemplo: o número -5

Arquivos: [`menos_cinco.c`](menos_cinco.c) e [`menos_cinco.py`](menos_cinco.py)

```
gcc -std=c89 -pedantic -Wall menos_cinco.c -o menos_cinco
./menos_cinco
python3 menos_cinco.py
```

Saída observada (processador *little-endian*):

```
bytes de -5 na memoria: fb ff ff ff
```

```
hex(-5) = -0x5
bin(-5) = -0b101
to_bytes(4) = fb ff ff ff
```

- **C89:** lê os bytes que de fato estão na memória: `fb ff ff ff`, complemento de dois em 32 bits.
- **Python:** `hex` e `bin` mostram sinal e magnitude (`-0x5`), sem relação com o formato interno. Os bytes só aparecem se o programador pedir uma serialização explícita, com `to_bytes`, escolhendo o tamanho, a ordem e o sinal.

## Referências

- Referências de cada linguagem nos documentos `representacao-tipos.md` de [`c89/08-representacao-tipos/`](../../c89/08-representacao-tipos/representacao-tipos.md) e de [`python/08-representacao-tipos/`](../../python/08-representacao-tipos/representacao-tipos.md).