# Comparação histórica

## Introdução

Esta seção discute três diferenças significativas entre o C89 e a Python e como a linguagem contemporânea aborda problemas que aparecem de outra forma na linguagem histórica. As três diferenças foram escolhidas porque nascem de decisões de projeto explicadas no contexto histórico: o C foi feito para construir o sistema, com controle sobre a máquina, e a Python foi feita para trabalhar ao redor dele, com foco na produtividade.

A análise não parte da ideia de que a solução mais antiga é pior. Em cada diferença, discute-se também o que a solução histórica ainda oferece e quais problemas novos a solução contemporânea introduz.

## Diferença 1: segurança e gerenciamento da memória

### O problema

Todo programa precisa garantir duas coisas: acessar apenas memória que lhe pertence e devolver a memória que alocou quando não precisar mais dela. Falhar na primeira leva a leituras e escritas inválidas. Falhar na segunda leva a vazamentos ou ao uso de memória já liberada.

### Como o C89 trata o problema

No C89, essas duas garantias são do programador. O acesso a um vetor não é verificado: ler ou escrever além do último elemento é comportamento indefinido, o que significa que o padrão não exige nenhum resultado específico. O programa pode terminar com falha, continuar com um valor qualquer ou aparentar funcionar. Nenhum erro é sinalizado pela linguagem. A memória dinâmica é obtida e devolvida por chamadas explícitas da biblioteca padrão, e esquecer de devolvê-la, ou devolvê-la duas vezes, é um erro do programador. Existem ferramentas externas à linguagem que ajudam a detectar esses problemas, mas elas são opcionais e fazem parte do compilador ou do ambiente, não do padrão.

### Como a Python trata o problema

Na Python, o acesso a uma posição inexistente de uma lista gera uma exceção definida (`IndexError`), que pode ser tratada ou terminar o programa com uma mensagem clara. A memória dos objetos é liberada automaticamente pelo runtime quando eles deixam de ser usados. No CPython, isso é feito principalmente por contagem de referências, complementada por um coletor para ciclos de objetos. É importante notar que esse é um comportamento da implementação: a documentação da linguagem não obriga todas as implementações a usar o mesmo mecanismo, e outras, como PyPy e Jython, adotam estratégias diferentes.

### Decisões de projeto que explicam a diferença

O C nasceu para escrever um sistema operacional. Quem escreve um sistema precisa decidir exatamente onde e quando a memória é usada, e o próprio sistema de memória está sendo construído, então não há runtime a quem delegar essa tarefa. Além disso, o *Rationale* do comitê registra como princípio confiar no programador e não impedir que ele faça o que precisa ser feito. A linguagem, portanto, não inclui verificações que o programador não pediu.

A Python nasceu para tarefas de administração e automação, executadas por quem não quer lidar com memória. A prioridade em legibilidade e em tempo do programador levou a transferir essa tarefa ao runtime.

### Consequências e trade-offs

- C89:
  - Vantagens:
    - Não há custo extra por acesso: o programa faz exatamente o que o código pede.
    - O programador controla quando a memória é alocada e liberada, o que torna o tempo de execução previsível.
    - Não é necessário um runtime para gerenciar memória.
  - Desvantagens:
    - Erros de memória podem passar sem aviso e aparecer longe de onde ocorreram.
    - A confiabilidade depende da disciplina do programador e de ferramentas externas.
    - Esses erros são uma fonte conhecida de falhas de segurança.
- Python:
  - Vantagens:
    - Erros de acesso viram falhas explícitas e tratáveis, o que aumenta a confiabilidade.
    - Vazamentos e liberações duplicadas são raros, o que reduz a carga do programador e aumenta a redigibilidade.
  - Desvantagens:
    - Cada acesso é verificado, e o runtime mantém controle sobre os objetos, o que tem custo de tempo e de memória.
    - O momento exato em que a memória é liberada é menos previsível, o que atrapalha usos com restrição de tempo.
    - Ainda é possível manter memória indevidamente (por exemplo, guardando referências que não são mais necessárias), então o gerenciamento automático não elimina todos os problemas de memória.

O trade-off é uma troca de responsabilidade: o C entrega controle e custo previsível ao programador, que paga com a responsabilidade pelos erros; a Python entrega segurança ao runtime, que cobra em desempenho e em menor controle.

### O que a solução histórica ainda oferece

O modelo do C continua adequado onde previsibilidade e controle valem mais do que conveniência: sistemas embarcados com pouca memória, sistemas de tempo real, núcleos de sistemas operacionais e código que implementa os próprios mecanismos de gerenciamento. Nesses cenários, a ausência de um runtime e de pausas inesperadas é uma propriedade desejável, e não uma limitação.

## Diferença 2: tipos e sua representação

### O problema

Uma linguagem precisa definir como os valores são representados e como se evita misturar valores de natureza diferente. Isso envolve duas questões: quanto o tipo reflete a máquina e quando os erros de tipo são detectados.

### Como o C89 trata o problema

O C89 tem tipagem estática: o tipo de cada variável é declarado e verificado em tempo de compilação. Os tipos inteiros espelham a máquina, e o padrão define apenas faixas mínimas (por exemplo, o `int` deve comportar no mínimo 16 bits), deixando o tamanho real para a implementação. Por isso o mesmo programa pode ter faixas diferentes em plataformas diferentes. O estouro de um inteiro com sinal é comportamento indefinido, enquanto o de um inteiro sem sinal é definido e se dá em módulo, ou seja, o valor "dá a volta". Há conversões implícitas entre tipos aritméticos, que podem alterar valores sem aviso.

### Como a Python trata o problema

Na Python, o tipo pertence ao objeto, e não à variável, e a verificação ocorre em tempo de execução. A linguagem é fortemente tipada: operações entre tipos incompatíveis, como somar um número e um texto, geram `TypeError` em vez de converter silenciosamente. O `int` tem precisão arbitrária, limitada só pela memória, então não há estouro de inteiros. O custo é que um erro de tipo só aparece quando o trecho é executado.

### Decisões de projeto que explicam a diferença

A B tratava tudo como palavra de máquina, e o C acrescentou tipos para refletir o hardware do PDP-11 (bytes, palavras, ponto flutuante). Deixar o tamanho a cargo da implementação permitiu que cada compilador usasse o tamanho mais eficiente para a sua máquina, o que é coerente com o objetivo de eficiência. Também o comitê de padronização, ao codificar a prática existente, preservou essa variação.

A Python herdou da ABC tipos de alto nível, pensados para o programador e não para a máquina. Tirar do programador a preocupação com a faixa dos números e com a declaração de tipos reduz o código e favorece a legibilidade.

### Consequências e trade-offs

- C89:
  - Vantagens:
    - Representação previsível e custo mínimo nas operações.
    - Parte dos erros de tipo é detectada antes da execução.
    - Adequado a acesso a hardware, protocolos e formatos binários.
  - Desvantagens:
    - As faixas dependem da implementação, o que prejudica a portabilidade se o programa assume um tamanho.
    - Estouros passam sem erro, e conversões implícitas podem esconder perdas de valor.
    - Mais declarações e cuidados do programador, o que reduz a redigibilidade.
- Python:
  - Vantagens:
    - Não há estouro de inteiros, o que elimina uma classe de erros.
    - Programas mais curtos e flexíveis, com maior redigibilidade.
    - Operações inválidas entre tipos são rejeitadas, em vez de converter silenciosamente.
  - Desvantagens:
    - Cada valor é um objeto, com custo de memória e de tempo.
    - Erros de tipo só aparecem na execução, e um caminho raramente executado pode esconder um erro por muito tempo.
    - Menos previsibilidade sobre a representação e o custo das operações.

O trade-off aqui é entre previsibilidade da representação e proteção contra erros: o C prefere a representação próxima do hardware e aceita faixas variáveis e erros silenciosos; a Python prefere valores abstratos e seguros e aceita o custo e a detecção tardia de alguns erros.

### O que a solução histórica ainda oferece

Quando o programa precisa saber exatamente quantos bytes cada valor ocupa e qual é seu custo, como em drivers, protocolos de rede, formatos de arquivo e sistemas embarcados, o modelo do C é mais adequado. A verificação de tipos na compilação também detecta cedo uma parte dos erros, sem custo em tempo de execução.

## Diferença 3: tratamento de erros

### O problema

Qualquer operação pode falhar: um arquivo pode não existir, uma alocação pode não ser atendida, uma entrada pode ser inválida. A linguagem precisa oferecer um modo de sinalizar a falha e de permitir que o programa reaja a ela.

### Como o C89 trata o problema

O C89 não tem exceções. A falha é sinalizada por valores de retorno (por exemplo, um ponteiro nulo ou um valor negativo), e o motivo, em muitos casos, é guardado em uma variável global (`errno`). Cabe ao chamador verificar o resultado de cada chamada e decidir o que fazer. Se ele ignorar o retorno, o programa compila e continua, normalmente sem aviso. Para sair de vários níveis de chamadas, a biblioteca oferece saltos não locais, e a limpeza de recursos costuma ser feita com o comando `goto` para um trecho final do bloco.

### Como a Python trata o problema

A Python usa exceções. Quando uma operação falha, ela lança uma exceção, que interrompe o fluxo normal e sobe pela pilha de chamadas até encontrar um tratador. Se ninguém a trata, o programa termina com uma mensagem que indica onde ocorreu a falha. A linguagem oferece comandos para tratar as exceções e para garantir a limpeza de recursos mesmo quando ocorrem falhas.

### Decisões de projeto que explicam a diferença

O C optou por um mecanismo mínimo, sem suporte do runtime, coerente com a linguagem pequena e com a ausência de custos escondidos. Sinalizar erros por retorno é simples e explícito. Quando o C89 foi padronizado, o comitê tinha a missão de codificar a prática existente, e a linguagem já funcionava assim.

A Python adotou exceções, cuja sintaxe e semântica vieram da Modula-3. A ideia é separar o caminho normal do tratamento de falhas e impedir que um erro passe despercebido por esquecimento.

### Consequências e trade-offs

- C89:
  - Vantagens:
    - O fluxo de erros é explícito: o que acontece está visível no código.
    - Não há mecanismo escondido nem suporte de runtime, e não há custo quando não há falha.
    - É simples de implementar em qualquer plataforma.
  - Desvantagens:
    - Ignorar um erro é fácil, o que prejudica a confiabilidade.
    - O código de verificação se espalha e mistura-se ao fluxo normal, o que prejudica a legibilidade.
    - Cada chamada exige uma verificação, e a propagação de erros por vários níveis é trabalhosa.
- Python:
  - Vantagens:
    - Um erro não tratado não passa despercebido: o programa para e informa a origem.
    - O tratamento fica separado do fluxo principal, o que melhora a legibilidade.
    - A propagação por vários níveis de chamadas é automática.
  - Desvantagens:
    - O fluxo de controle fica menos visível, porque qualquer chamada pode interromper a execução.
    - O mecanismo depende do runtime.
    - Tratar exceções de forma muito ampla pode esconder erros reais.

O trade-off é entre explicitude e garantia: o C deixa o fluxo de erro visível e simples, mas não impede que o erro seja ignorado; a Python garante que o erro não passe em silêncio, mas torna o fluxo de controle menos visível.

### O que a solução histórica ainda oferece

O modelo do C é adequado quando o comportamento precisa ser totalmente explícito e previsível, como em sistemas embarcados, núcleos de sistemas e código de baixo nível, onde não é desejável um mecanismo que altere o fluxo de forma implícita. É também um modelo fácil de portar, porque não exige suporte do runtime.

## Síntese

Nas três diferenças, o padrão se repete. O C89 transfere responsabilidade ao programador em troca de controle, previsibilidade de custo e simplicidade da linguagem. A Python transfere responsabilidade ao runtime e à linguagem em troca de segurança, produtividade e legibilidade, e paga em custo de execução e em menor previsibilidade.

Essas escolhas são coerentes com o papel de cada linguagem: o C foi feito para construir o sistema e a Python para trabalhar ao redor dele. Por isso não faz sentido afirmar que uma abordagem é melhor em geral. A mais adequada depende do domínio, e a própria relação entre as duas mostra isso, já que a implementação mais usada da Python é escrita em C.

## Referências

- ISO/IEC 9899:1990 — Linguagem C (comportamento indefinido, faixas dos tipos inteiros, `errno`, `<setjmp.h>`).
- ANSI X3J11. Rationale for American National Standard for Information Systems: Programming Language: C. Disponível em: [Rationale](https://www.lysator.liu.se/c/rat/title.html)
- PYTHON SOFTWARE FOUNDATION. The Python Language Reference (Data Model, instruções `try` e `with`). Disponível em: [Language Reference](https://docs.python.org/3/reference/)
- PYTHON SOFTWARE FOUNDATION. The Python Tutorial: Errors and Exceptions. Disponível em: [Tutorial](https://docs.python.org/3/tutorial/errors.html)
- PYTHON SOFTWARE FOUNDATION. Garbage Collector interface (módulo `gc`). Disponível em: [gc](https://docs.python.org/3/library/gc.html)
- RITCHIE, Dennis M. The development of the C language. HOPL-II, 1993. [confirmar URL]