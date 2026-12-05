# Representação dos tipos — tipo `int`

## Conjunto de valores e representação

Em Python, o conjunto de valores do `int` é o de **todos os números inteiros**, sem limite fixo: só a memória disponível restringe o tamanho. A linguagem **não define** como o `int` é guardado na memória; isso é detalhe da implementação.

O que a linguagem define é o comportamento das operações bit a bit: elas funcionam como se os números negativos fossem representados em complemento de dois com uma quantidade infinita de bits de sinal (documentação oficial, *Bitwise Operations on Integer Types*).

No CPython (a implementação de referência), o `int` é guardado como uma sequência de "dígitos" de 30 bits, informação disponível em `sys.int_info`. Isso é específico do CPython e pode mudar entre versões e implementações.

## Exemplo

Arquivo: [`representacao.py`](representacao.py)

```
python3 representacao.py
```

Saída observada (Python 3.12.3, CPython):

```
bin(-5) = -0b101 | hex(-5) = -0x5
2**100 = 1267650600228229401496703205376 | bit_length = 101
-5 & 0xFF = 0xfb
-5 & 0xFFFFFFFF = 0xfffffffb
sys.int_info = sys.int_info(bits_per_digit=30, sizeof_digit=4, default_max_str_digits=4300, str_digits_check_threshold=640)
```

- `bin(-5)` mostra sinal e magnitude (`-0b101`), sem um tamanho fixo de bits.
- O `&` com uma máscara só serve para visualizar o complemento de dois em 8 ou 32 bits.

## Referências

- PYTHON SOFTWARE FOUNDATION. Bitwise Operations on Integer Types. In: The Python Standard Library, Built-in Types. Disponível em: [https://docs.python.org/3/library/stdtypes.html](https://docs.python.org/3/library/stdtypes.html)
- PYTHON SOFTWARE FOUNDATION. sys.int_info. In: The Python Standard Library, sys. Disponível em: [https://docs.python.org/3/library/sys.html](https://docs.python.org/3/library/sys.html) (não aberto; conferir)