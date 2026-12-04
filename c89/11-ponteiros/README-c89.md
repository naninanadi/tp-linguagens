# Ponteiros

## Exemplo

O exemplo usa um ponteiro para `int`, um ponteiro para ponteiro, aritmética de ponteiros sobre um vetor, uma função `trocar` que recebe endereços, alocação dinâmica com `malloc`/`free` e um ponteiro `NULL`.

## Funcionamento

Um ponteiro é uma variável cujo valor é o endereço de outra. O operador `&` obtém o endereço de uma variável e o operador `*` acessa o valor armazenado nesse endereço. Por isso `*p = 99` altera `n` quando `p` aponta para `n`.

Em um vetor, `q + i` aponta para o i-ésimo elemento, e a soma considera o tamanho do tipo apontado (`q + 1` avança `sizeof(int)` bytes). Isso explica a equivalência entre `*(q + i)` e `q[i]`, e por que `(q + 3) - q` resulta em 3 elementos, e não em 3 bytes.

Como C passa argumentos por valor, `trocar(a, b)` não alteraria as variáveis originais. Ao passar `&a` e `&b`, a função recebe os endereços e consegue modificar os valores originais. Com `malloc`, o ponteiro recebe o endereço de um bloco no heap, que deve ser liberado com `free`. Um ponteiro `NULL` indica que ele não aponta para nada, e desreferenciá-lo é comportamento indefinido.

## Decisões da linguagem

C89 trata o endereço como um valor comum, que pode ser armazenado, passado e calculado. Isso dá ao programador controle total sobre a memória e permite estruturas dinâmicas e passagem eficiente de dados.

Em contrapartida, a linguagem não verifica se o ponteiro é válido nem se o acesso está dentro dos limites, e o uso incorreto resulta em comportamento indefinido.

## Referências

- ISO/IEC 9899:1990 — Linguagem C.
- Slides da disciplina — Ponteiros.
