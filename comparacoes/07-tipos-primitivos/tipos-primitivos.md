# Tipos primitivos

## Tipos equivalentes

| Ideia | C89 | Python |
|---|---|---|
| Inteiro | `int`, `long` etc.; tamanho fixo definido pela implementação | `int`; precisão arbitrária |
| Real | `float`, `double`, `long double` | `float` (em geral, `double` de 64 bits) |
| Booleano | não existe (usa `int`: 0 ou diferente de 0) | `bool` (`True`/`False`, subtipo de `int`) |
| Texto | não existe (vetor de `char`) | `str` |

## Decisões de projeto e consequências

O C expõe os tipos da máquina: `int` e `double` correspondem diretamente ao hardware. Isso dá eficiência e controle, mas o programador precisa escolher o tipo certo e cuidar de limites e estouros. Como o padrão só dá tamanhos mínimos, o mesmo código pode se comportar de forma diferente entre plataformas (portabilidade).

O Python abstrai a máquina: o `int` cresce conforme necessário, então o programador não precisa pensar em estouro. Em contrapartida, cada número é um objeto, o que consome mais memória e tempo do que um inteiro de hardware.

Trade-off: o C troca facilidade por eficiência e previsibilidade de custo; o Python troca desempenho por segurança contra estouro e simplicidade.

## Exemplo

Arquivos: [`fatorial.c`](fatorial.c) e [`fatorial.py`](fatorial.py)

Os dois programas calculam o fatorial com um laço, usando o maior inteiro sem sinal disponível no C89 (`unsigned long`, 64 bits neste ambiente).

```
gcc -std=c89 -pedantic -Wall fatorial.c -o fatorial
./fatorial
python3 fatorial.py
```

Saída observada (GCC 13.3.0 e Python 3.12.3):

```
20! = 2432902008176640000
21! = 14197454024290336768
25! = 7034535277573963776
```

```
20! = 2432902008176640000
21! = 51090942171709440000
25! = 15511210043330985984000000
```

- **C89:** até `20!` o resultado é correto, mas `21!` já não cabe em 64 bits e o valor "dá a volta" (em inteiros sem sinal, o padrão define esse comportamento), produzindo um resultado errado sem aviso.
- **Python:** o `int` cresce e os resultados continuam exatos.

Observação: em inteiros **com sinal**, o estouro no C é comportamento indefinido, o que é ainda mais perigoso. Por isso o exemplo usa `unsigned long`.

## Referências

- Referências de cada linguagem nos documentos `tipos-primitivos.md` de [`c89/07-tipos-primitivos/`](../../c89/07-tipos-primitivos/tipos-primitivos.md) e de [`python/07-tipos-primitivos/`](../../python/07-tipos-primitivos/tipos-primitivos.md).