# Parâmetros

## Exemplo

O exemplo mostra argumentos por posição e por nome, valores padrão, `*args` e `**kwargs`, parâmetros somente nomeados (`*`) e somente posicionais (`/`), a armadilha do valor padrão mutável e os erros gerados por chamadas incorretas.

## Funcionamento

Em Python, um argumento pode ser associado ao parâmetro pela posição (`potencia(2, 3)`) ou pelo nome (`potencia(exp=3, base=2)`). Um parâmetro com valor padrão (`exp=2`) pode ser omitido na chamada, e então assume esse valor.

`*numeros` reúne os argumentos posicionais extras em uma tupla, e `**dados` reúne os argumentos nomeados extras em um dicionário. Um `*` na lista torna os parâmetros seguintes somente nomeados, e um `/` torna os anteriores somente posicionais; chamar fora dessa regra gera `TypeError`.

Os valores padrão são avaliados uma única vez, quando a função é definida. Por isso uma lista usada como padrão (`lista=[]`) é compartilhada entre as chamadas, e `adicionar_errado(2)` encontra o item da chamada anterior. O padrão para evitar isso é usar `None` e criar a lista dentro da função. Os parâmetros não têm tipo declarado, então `potencia(2.5, 2)` funciona, e a falta de argumentos obrigatórios só é detectada na chamada.

## Decisões da linguagem

Python oferece várias formas de associar argumentos para tornar as chamadas legíveis e as funções flexíveis, permitindo acrescentar opcionais sem quebrar chamadas existentes.

Em contrapartida, as regras são mais numerosas, o valor padrão mutável é uma armadilha conhecida e os erros de chamada só aparecem na execução.

## Referências

- [Documentação oficial do Python — More on Defining Functions](https://docs.python.org/3/tutorial/controlflow.html#more-on-defining-functions).
- Slides da disciplina — Parâmetros.
