# 24. Modularização

## Exemplos

- [C89](./c89.c)
- [Python](./python.py)

## Comparação

As duas linguagens permitem dividir um programa em unidades menores, facilitando a organização, manutenção e reutilização do código. Entretanto, utilizam mecanismos diferentes para realizar essa divisão.

Em C89, a modularização é organizada por meio de arquivos `.c` e `.h`. Os cabeçalhos apresentam as declarações das funcionalidades disponíveis, enquanto os arquivos-fonte contêm suas implementações. A diretiva `#include` permite compartilhar essas declarações entre diferentes arquivos.

Em Python, cada arquivo `.py` pode funcionar como um módulo. O mecanismo `import` permite acessar funções, classes e variáveis definidas em outros arquivos, sem exigir um cabeçalho separado.

Outra diferença está na organização dos nomes. Python possui um espaço de nomes próprio para cada módulo, permitindo acessar elementos por meio do nome do módulo. Em C89, não existe um mecanismo equivalente de namespace: os identificadores possuem regras de ligação e escopo definidas pela linguagem, e a organização dos nomes depende principalmente das convenções adotadas pelo programador.

É importante destacar que namespaces e módulos não são a mesma coisa. Um namespace organiza identificadores, enquanto um módulo representa uma unidade de organização do código.

## Decisões de projeto

**C89:**

- Utiliza arquivos `.c` e `.h` para organizar o programa.
- Separa explicitamente as declarações das implementações.
- Utiliza a diretiva `#include` para compartilhar declarações entre arquivos.
- Não possui um mecanismo nativo de namespaces ou módulos de alto nível.

**Python:**

- Utiliza arquivos `.py` como unidades de modularização.
- Disponibiliza o mecanismo `import` para reutilizar funcionalidades.
- Cada módulo possui seu próprio espaço de nomes.
- Não exige a separação entre arquivos de interface e implementação.

## Vantagens e desvantagens

**C89:**

- Vantagens:
  - Separação explícita entre interface e implementação.
  - Controle sobre as declarações disponibilizadas pelos cabeçalhos.
  - Organização adequada para projetos que utilizam compilação separada.
- Desvantagens:
  - Exige mais arquivos e declarações.
  - O programador precisa gerenciar manualmente as dependências.
  - Alterações em cabeçalhos podem exigir a recompilação de arquivos dependentes.

**Python:**

- Vantagens:
  - Modularização simples por meio de arquivos `.py`.
  - Importação direta de funções e classes.
  - Espaços de nomes próprios para cada módulo.
- Desvantagens:
  - Não exige uma separação explícita entre interface e implementação.
  - A organização das dependências depende dos cuidados do programador.
  - A importação pode executar código presente no nível superior do módulo.

## Trade-offs

C89 prioriza uma organização mais explícita, separando as declarações das implementações. Isso facilita a definição de interfaces entre módulos, mas aumenta a quantidade de trabalho necessária para declarar e manter as dependências.

Python prioriza a simplicidade, permitindo criar e utilizar módulos diretamente por meio de arquivos `.py` e importações. Isso reduz o código estrutural necessário, mas oferece menos separação obrigatória entre interface e implementação.

## Conclusão

As duas linguagens utilizam a modularização para dividir sistemas em unidades menores e facilitar sua manutenção. C89 adota uma abordagem baseada na separação explícita entre arquivos de cabeçalho e arquivos-fonte, enquanto Python utiliza módulos diretamente importáveis.

Dessa forma, C89 oferece maior explicitude na organização das interfaces, enquanto Python proporciona uma abordagem mais simples e direta para estruturar projetos.

## Referências

- ISO/IEC 9899:1990 — Programming Languages — C.
- [Python Documentation — Modules](https://docs.python.org/3/tutorial/modules.html).
- [Python Documentation — The import system](https://docs.python.org/3/reference/import.html).
- [GCC Documentation — Preprocessor](https://gcc.gnu.org/onlinedocs/cpp/).