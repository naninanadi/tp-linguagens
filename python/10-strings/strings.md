# Strings

## Exemplo

O exemplo mostra uma `str` como sequência de caracteres Unicode, exibindo `len` e `ord`. Também usa concatenação, compara strings com `==` e `<`, tenta alterar um caractere (gerando `TypeError`) e usa fatiamento e métodos como `upper`.

## Funcionamento

Em Python, strings são objetos da classe `str`: sequências imutáveis de caracteres Unicode. O objeto guarda o próprio tamanho, então não há terminador nulo nem risco de estouro de buffer.

Como a string é imutável, `a[0] = "U"` gera `TypeError`. Para obter um texto modificado, cria-se uma nova string, por exemplo com fatiamento (`"U" + a[1:]`). O operador `==` compara o conteúdo dos objetos, e `<` compara em ordem lexicográfica.

## Decisões da linguagem

Python oferece strings como tipo nativo, com operadores e métodos integrados e suporte a Unicode. A imutabilidade torna as strings seguras para compartilhar e permite usá-las como chaves de dicionário.

Essas escolhas simplificam o uso, mas fazem com que cada modificação produza um novo objeto e deixam o programador com menos controle sobre a representação interna.

## Referências

- [Documentação oficial do Python — Text Sequence Type (str)](https://docs.python.org/3/library/stdtypes.html#text-sequence-type-str).
- Slides da disciplina — Strings.
