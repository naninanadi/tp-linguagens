# Tipos compostos — 

Comparação de dois mecanismos: **produto cartesiano** e **mapeamento**.

## Diferenças principais

| Mecanismo | C89 | Python |
|---|---|---|
| Produto cartesiano | `struct`: campos nomeados, tipos fixos, mutável | tupla: campos por posição, tipos livres, imutável |
| Mapeamento | vetor: índices inteiros, tamanho fixo, um só tipo | lista (posição) e dicionário (chave qualquer), tamanho variável, tipos livres |
| Verificação de limites | não há (comportamento indefinido) | há (`IndexError`) |
| União | `union` | não existe como tipo; o tipo dinâmico a substitui |

## Decisões de projeto e consequências

O C representa os tipos compostos de forma próxima à memória: uma `struct` ou um vetor ocupa um bloco contíguo de tamanho conhecido na compilação. Isso dá eficiência e previsibilidade e permite a `union`, mas não há verificação de índices e o tamanho do vetor não muda.

O Python representa os compostos como objetos que guardam referências, com tamanho variável e tipos livres. Isso torna a linguagem flexível e segura contra acesso fora dos limites, mas cada elemento custa mais memória e tempo, e a ausência de tipos fixos dispensa a `union`, ao custo de menos garantias antes da execução.

Trade-off: o C troca segurança e flexibilidade por controle e desempenho; o Python troca desempenho e controle de memória por flexibilidade e segurança.

## Exemplo: índice fora dos limites

Arquivos: [`indice_fora.c`](indice_fora.c) e [`indice_fora.py`](indice_fora.py)

Os dois programas criam um vetor (lista) de 3 elementos e leem o índice 3, que não existe.

```
gcc -std=c89 -pedantic -Wall indice_fora.c -o indice_fora
./indice_fora
python3 indice_fora.py
```

Saída observada (GCC 13.3.0 e Python 3.12.3):

```
v[3] = 20345344
```

```
IndexError: list index out of range
```

- **C89:** compila sem aviso e executa; imprime um valor qualquer que estava na memória. O padrão classifica esse acesso como comportamento indefinido, então o resultado pode mudar entre execuções, compiladores e níveis de otimização.
- **Python:** a execução é interrompida com `IndexError`, e o erro pode ser tratado com `try/except`.

## Referências

- Referências de cada linguagem nos documentos `tipos-compostos.md` de `c89` e `python`.