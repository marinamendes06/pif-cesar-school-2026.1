
### Questão 01 — Anatomia de uma Função e o Papel do Protótipo

**a) Identificação e papel de cada etapa:**
* **Protótipo (`float celsius(float);`):** Declara a assinatura da função antes da `main()`, informando ao compilador seu nome, tipo de retorno e tipos dos parâmetros.
* **Chamada (`c = celsius(f);`):** Invoca a execução da função dentro da `main()`, passando o argumento `f` e atribuindo o resultado retornado à variável `c`.
* **Definição (`float celsius(float fahr) { ... }`):** Implementa o corpo da função, contendo a lógica que será executada quando ela for chamada.

**b) Função do protótipo e consequência de sua omissão:**
O protótipo permite que o compilador valide se a função está sendo chamada com a quantidade e os tipos corretos de argumentos, além de saber como tratar o valor de retorno. Se o protótipo for omitido e a função for definida após a `main()`, o compilador não fará a verificação adequada dos tipos na chamada (gerando avisos ou erros de declaração implícita) e assumirá por padrão que a função retorna `int`, causando conflito de tipos ao encontrar a definição `float` mais abaixo.

**c) Tipo da função:**
O tipo da função `celsius()` é `float`. Em C, o tipo de uma função é determinado pelo tipo do valor que ela devolve (`return`) para quem a chamou, pois a chamada da função funciona como uma expressão que assume esse valor e tipo no ponto em que é invocada.

---

### Questão 02 — O Comando `return` e suas Limitações

**a) Quantidade de valores retornados e o erro na função `calcular()`:**
Uma função em C pode devolver apenas **um único valor** diretamente por meio do comando `return`. O programador tentou retornar dois valores simultaneamente (`soma` e `media`). No entanto, em C, a vírgula atua como o *operador vírgula* (comma operator): ela avalia `soma`, descarta o resultado, avalia `media` e retorna apenas o último valor (`media`).

**b) Efeito e obrigatoriedade do `return;` em funções `void`:**
Dentro de `imprime_mensagem()`, o comando `return;` encerra imediatamente a execução da função (saída antecipada) caso `erro < 0`, evitando que o `printf` seguinte seja executado. Ele **não é obrigatório** ao final de uma função `void`, pois a função encerra naturalmente ao atingir a chave de fechamento `}`.

**c) Reescrita em duas funções e justificativa:**

```c
int calcular_media(int a, int b, int c) {
    return (a + b + c) / 3;
}

int calcular_soma(int a, int b, int c) {
    return a + b + c;
}
```

> **Justificativa:** Como a assinatura de uma função em C possui apenas um tipo de retorno e a instrução `return` devolve um único valor por valor (cópia), torna-se necessário dividir a lógica em duas funções distintas quando não se utilizam ponteiros ou estruturas (`struct`).

---

### Questão 03 — Funções `void`, Parâmetros e Assinaturas

**a) Classificação dos protótipos:**
* `void exibe_mensagem(char* msg);` — Possui parâmetro de entrada (`char* msg`) e **não** possui valor de retorno (`void`).
* `int obter_codigo(void);` — **Não** possui parâmetros de entrada (`void`) e possui valor de retorno (`int`).
* `void limpar_tela(void);` — **Não** possui parâmetros de entrada (`void`) e **não** possui valor de retorno (`void`).

**b) Diferença prática e exemplos de uso:**
* **Função com retorno:** Realiza um processamento e devolve um dado para ser reutilizado em cálculos, condições ou atribuições (ex.: calcular o IMC ou ler um código do teclado).
* **Procedimento (`void`):** Executa apenas uma ação ou efeito colateral, sem devolver dados ao chamador (ex.: exibir um menu na tela ou limpar o console).

**c) Validade de `x = limpar_tela();`:**
**Inválida.** Como `limpar_tela()` é do tipo `void`, ela não devolve nenhum valor que possa ser armazenado na variável `x`, gerando erro de compilação.

---

### Questão 04 — Recursão: Caso Base, Passo Recursivo e Pilha de Execução

**a) Identificação e remoção do caso base:**
* **Caso base:** `(n == 0)` (retorna `1` e interrompe as chamadas).
* **Passo recursivo:** `(long)n * fatorial(n - 1)` (reduz o problema em direção ao caso base).
* Se o caso base fosse removido, a função entraria em **recursão infinita** (decrementando `n` indefinidamente para valores negativos) até esgotar a memória da pilha de execução (*Stack Overflow*).

**b) Rastreamento completo de `fatorial(4)`:**

* **Fase de Empilhamento (chamadas):**
  1. `fatorial(4)` aguarda `4 * fatorial(3)`
  2. `fatorial(3)` aguarda `3 * fatorial(2)`
  3. `fatorial(2)` aguarda `2 * fatorial(1)`
  4. `fatorial(1)` aguarda `1 * fatorial(0)`
  5. `fatorial(0)` atinge o caso base e devolve `1`

* **Fase de Desempilhamento (retornos):**
  1. `fatorial(0)` retorna `1`
  2. `fatorial(1)` calcula `1 * 1` e retorna `1`
  3. `fatorial(2)` calcula `2 * 1` e retorna `2`
  4. `fatorial(3)` calcula `3 * 2` e retorna `6`
  5. `fatorial(4)` calcula `4 * 6` e retorna `24`

**c) Comportamento da pilha de execução (Call Stack):**
A cada chamada recursiva, o sistema aloca um novo registro de ativação (*stack frame*) na pilha de memória para guardar os parâmetros, variáveis locais e o endereço de retorno daquela instância. Como a pilha tem tamanho finito, uma recursão sem caso base empilha chamadas continuamente sem nunca desempilhá-las, causando estouro de pilha (*Stack Overflow*) e o encerramento abrupto do programa.

---

### Questão 05 — Diretiva `#define`, Constantes e Macros com Argumentos

**a) Saída de cada `printf` e o papel dos parênteses:**
* `SQR(2+3)` imprime **`25`**.
* `DOBRO(2+3)` imprime **`8`**.

> **Explicação:** O pré-processador faz substituição textual pura antes da compilação. Em `SQR(2+3)`, os parênteses garantem a precedência correta: `((2+3)*(2+3))` = `5 * 5 = 25`. Já em `DOBRO(2+3)`, a falta de parênteses expande a expressão para `2+3*2`; pela precedência da multiplicação sobre a soma, calcula-se `2 + 6 = 8`.

**b) Ausência de ponto e vírgula e convenção de maiúsculas:**
* **Sem `;`:** Como `#define` faz substituição literal de texto, colocar ponto e vírgula faria com que o `;` fosse copiado para dentro das expressões onde a constante é usada, quebrando a sintaxe.
* **Maiúsculas:** É uma boa prática de legibilidade para diferenciar visualmente constantes e macros de variáveis e funções comuns no código.

**c) Erro em `#define PRN (n) printf("%d", n)` e diferença para funções:**
* **Erro e correção:** O espaço entre o nome `PRN` e `(n)` faz o pré-processador interpretar `(n) printf("%d", n)` como o corpo de uma constante simples, e não como uma macro com argumento. A forma correta (sem espaço) é:
  ```c
  #define PRN(n) printf("%d", n)
  ```
* **Diferença para funções:** Macros são expandidas textualmente antes da compilação (sem custo de chamada de função na pilha, mas sem verificação de tipos e sujeitas a efeitos colaterais de avaliação dupla), enquanto funções são compiladas como blocos de código próprios com checagem estrita de tipos.

---

### Questão 06 — Diretivas `#include`, `#undef` e Compilação Condicional

**a) Diferença entre `<stdio.h>` e `"areas.h"`:**
* `#include <stdio.h>` (aspas angulares): Instrui o pré-processador a buscar o arquivo exclusivamente nos diretórios padrão do sistema/compilador (bibliotecas nativas da linguagem).
* `#include "areas.h"` (aspas duplas): Instrui o pré-processador a buscar primeiro no diretório local do projeto e, caso não encontre, nos diretórios padrão do sistema (usado para cabeçalhos criados pelo próprio programador).

**b) Efeito de `#undef SOMA` e erro em `#undef SOMA(x,y)`:**
* `#undef SOMA` remove a definição da macro `SOMA`, tornando-a indefinida a partir daquela linha do código.
* A forma `#undef SOMA(x,y)` está incorreta porque o pré-processador identifica macros apenas pelo seu nome identificador; a lista de parâmetros não faz parte da sintaxe de remoção.

**c) Saída sem `DEBUG`, momento da decisão e ausência no executável:**
* **Mensagem impressa:** `Modo normal`.
* **Momento e compilação:** Essa decisão ocorre na etapa de **pré-processamento** (antes mesmo da compilação propriamente dita). O pré-processador avalia `#ifdef DEBUG`, descarta o bloco falso (`printf("Modo de depuracao\n");`) e entrega ao compilador apenas o código selecionado. Por serem instruções exclusivas para o pré-processador textual, nenhuma diretiva `#` chega ao código de máquina do executável final.
