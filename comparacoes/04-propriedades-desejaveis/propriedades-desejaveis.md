# Propriedades desejáveis

## Comparação

Foram comparadas quatro propriedades com os mesmos experimentos nas duas linguagens (`bash executar.sh`; GCC 13.3.0 com `-std=c89` e CPython 3.12.3, em Linux x86-64). Os detalhes de cada linguagem estão nos arquivos `propriedades-c89.md` e `propriedades-python.md`.

| Propriedade | C89 | Python |
|---|---|---|
| Confiabilidade (índice 10 em vetor de 10) | Compila e executa sem erro, com comportamento indefinido (saída 0 e valor sem relação com o vetor). O erro só é detectado com `-fsanitize=address`, ferramenta do GCC | Gera `IndexError`, que pode ser tratado com `try/except` |
| Redigibilidade (quadrado dos positivos) | 11 linhas, com vetor de saída fornecido pelo programador | 1 linha, com compreensão de listas |
| Legibilidade | O laço compacto `for (i = 0, s = 0; i < n; s += v[i++]);` é curto e difícil de ler | A compreensão de listas é legível em casos simples e pode perder legibilidade quando é complexa |
| Eficiência (soma de 10 milhões de inteiros) | ~0,02 s com `-O0` e ~0,004 s com `-O2` | ~0,4 s com laço e ~0,04 s com `sum()` |
| Portabilidade (inteiros) | Padrão garante só intervalos mínimos; `long` tem 8 bytes no ambiente testado e pode ter outro tamanho em outras plataformas (não testado) | `2**64` é igual em qualquer plataforma (precisão arbitrária); o código depende do interpretador |


## Decisões de projeto

**C89:**

O C89 prioriza eficiência e controle da máquina: não verifica limites, deixa o tamanho dos tipos para a implementação e permite escrever código compacto. A responsabilidade por evitar erros fica com o programador.

**Python:**

A Python prioriza produtividade e legibilidade: verifica limites e tipos em tempo de execução, usa inteiros de precisão arbitrária e oferece construções de alto nível. A responsabilidade pela verificação fica com o interpretador.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Eficiência alta, sem verificações em tempo de execução.
  - Controle sobre a representação dos dados.
- Desvantagens:
  - Erros de acesso à memória não são sinalizados pela linguagem.
  - Mais texto para expressar a mesma lógica.
  - Comportamento dependente da implementação.

**Python:**

- Vantagens:
  - Erros sinalizados por exceções.
  - Código curto e fácil de escrever.
  - Resultados dos inteiros iguais em qualquer plataforma.
- Desvantagens:
  - Custo de execução maior.
  - Construções compactas podem prejudicar a legibilidade.
  - Depende de um interpretador instalado.

## Trade-offs

Eficiência e confiabilidade entram em conflito: o C89 evita o custo da verificação e aceita acessos inválidos silenciosos, e a Python verifica e sinaliza o erro, pagando o custo em tempo de execução.

Redigibilidade e legibilidade também podem entrar em conflito nas duas linguagens, porque escrever menos nem sempre facilita ler.

Eficiência e portabilidade se relacionam: depender de detalhes da máquina e da implementação favorece o desempenho do C89 e reduz a portabilidade do programa, e a Python oferece resultados iguais entre plataformas ao custo de depender do interpretador.

Nenhuma escolha é "melhor": para sistemas e embarcados, o custo zero de verificação do C89 é uma vantagem, e para programas em que um erro silencioso é caro e o desempenho não é crítico, as verificações da Python são uma vantagem.

## Conclusão

Os experimentos mostram que cada ganho tem um custo: o C89 ganha eficiência e controle e perde confiabilidade automática e redigibilidade, e a Python ganha confiabilidade, redigibilidade e resultados uniformes e perde desempenho puro.

Essas diferenças refletem as decisões de projeto: o C89 transfere responsabilidade ao programador, e a Python a transfere ao interpretador.

## Referências

- Notas de aula da disciplina Linguagens de Programação (Introdução às Linguagens de Programação).
- ISO/IEC 9899:1990 — Linguagem C.