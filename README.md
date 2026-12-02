# C89

## Compilação

O projeto utiliza o GCC configurado para compilar os exemplos seguindo o padrão C89.

O arquivo `c89.bat` utiliza:

- `-std=c89` — seleciona o padrão C89;
- `-pedantic-errors` — trata extensões que não fazem parte do padrão como erros;
- `-Wall` — habilita diversos avisos importantes;
- `-Wextra` — habilita avisos adicionais.

## Como compilar

### Windows

A partir da pasta `c89/`, execute:

    .\c89.bat 00-teste\main.c -o main

Onde:

- `00-teste\main.c` é o arquivo-fonte que será compilado;
- `-o main` define o nome do executável gerado.

### Linux

No Linux, utilize o script `c89.sh`.

Antes de executar o script pela primeira vez, é necessário dar permissão de execução:

    chmod +x c89.sh

Depois, a partir da pasta `c89/`, execute:

    ./c89.sh 00-teste/main.c

## Como executar

### Windows

    .\main.exe

### Linux

O `c89.sh` executa automaticamente o programa após a compilação.

Caso seja necessário executar o programa diretamente:

    ./bin/main

## Exemplo completo

### Windows

    .\c89.bat 00-teste\main.c -o main
    .\main.exe

### Linux

    chmod +x c89.sh
    ./c89.sh 00-teste/main

O diretório `00-teste/` contém um programa mínimo utilizado para verificar se o ambiente de compilação está funcionando corretamente.

O diretório `bin/` é utilizado pelo script `c89.sh` para armazenar os executáveis gerados.