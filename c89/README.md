# C89: como compilar e executar os exemplos

Esta pasta reúne os exemplos em C89. Cada subpasta numerada corresponde a um tópico do trabalho e contém o código-fonte (`.c`, `.h`) e um `.md` com a explicação e o resultado observado. A subpasta `00-teste/` tem um programa mínimo para verificar se o ambiente de compilação funciona.

## Compilador e opções

Os exemplos são compilados com o GCC, configurado para o padrão C89:

    gcc -std=c89 -pedantic-errors -Wall -Wextra

- `-std=c89` seleciona o padrão C89 (ISO/IEC 9899:1990);
- `-pedantic-errors` trata como erro o que não faz parte do padrão;
- `-Wall` e `-Wextra` habilitam avisos adicionais.

Para ver a versão instalada:

    gcc --version

Os documentos registram as saídas observadas com o GCC 13.3.0 em Linux 64 bits. No Windows, o `c89.bat` foi usado com o MinGW.org GCC 6.3.0.

## Exemplo com um arquivo

Execute os comandos a partir da pasta `c89/`.

### Linux

    gcc -std=c89 -pedantic-errors -Wall -Wextra 00-teste/main.c -o bin/main
    ./bin/main

### Windows (PowerShell)

    gcc -std=c89 -pedantic-errors -Wall -Wextra 00-teste\main.c -o bin\main.exe
    .\bin\main.exe

Saída esperada: `Hello, C89!`

Em ambos os casos, `-o` define o nome do executável, que fica na pasta `bin/`.

## Exemplos com vários arquivos

Alguns tópicos dividem o código em mais de um `.c`. Todos os arquivos vão no mesmo comando de compilação:

    gcc -std=c89 -pedantic-errors -Wall -Wextra 22-TADs/exemplo.c 22-TADs/pilha.c -o bin/exemplo
    ./bin/exemplo

(No Windows, troque `/` por `\` e use `bin\exemplo.exe`.)

| Tópico | Arquivos a compilar |
| --- | --- |
| 22-TADs | `exemplo.c`, `pilha.c` |
| 23-encapsulamento | `exemplo.c`, `conta.c` |
| 24-modularizacao | `exemplo.c`, `produto.c`, `relatorio.c` |
| 25-compilacao | `exemplo.c`, `estatisticas.c` |
| 26-polimorfismo | `exemplo.c`, `figura.c` |
| 27-programacao-generica | `exemplo.c`, `genericos.c` |
| 28-sobrecarga | `exemplo.c`, `vetor.c` |
| 29-excecoes | `exemplo.c`, `conta.c` |

Os demais tópicos usam um único arquivo `.c` por programa. No tópico `02-paradigmas` há dois programas independentes (`soma-pares.c` e `objeto.c`), que devem ser compilados separadamente.

## Atalho no Windows: `c89.bat`

O arquivo `c89.bat` compila e executa um exemplo de um único arquivo com um só comando. Ele acrescenta o `.c` sozinho, então o nome é informado **sem extensão**:

    .\c89.bat 00-teste\main

O executável é gerado em `bin\` e executado em seguida. Se a compilação falhar, o script para e não executa nada. Para exemplos com vários arquivos, use o `gcc` diretamente, como mostrado acima.

## Observações

- A pasta `bin/` guarda os executáveis gerados. Seu conteúdo não é versionado (ver `.gitignore`), e a pasta é mantida no repositório por um arquivo `.gitkeep`.
- Alguns documentos usam outras opções de compilação de propósito, para mostrar o efeito delas. No `04-propriedades-desejaveis/soma.c`, por exemplo, `-pedantic` apenas emite avisos e gera o executável, enquanto `-pedantic-errors` transforma os mesmos problemas em erros e o executável não é gerado.
- Os resultados que dependem do compilador ou da plataforma, como o tamanho dos tipos inteiros, estão sinalizados nos documentos de cada tópico.