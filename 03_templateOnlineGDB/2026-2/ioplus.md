# IOPLUS.H - Biblioteca de leitura e validação de dados

**Autor:** Valdemar Lorenzon Junior
**Versão:** 1.1
**Revisão:** 2026-2
**Escopo desta versão:** leitura e validação de valores inteiros, valores flutuantes, caracteres e cadeias de caracteres em linguagem C.

---

## 1. Objetivo

A biblioteca `ioplus` disponibiliza funções auxiliares para entrada de dados em programas desenvolvidos em linguagem C.

O objetivo é concentrar em uma biblioteca operações comuns de leitura e algumas validações de entrada, evitando a repetição de código nos programas que utilizam `scanf()` e `fgets()` diretamente.

Quando o valor informado não atende à regra da função utilizada, uma nova leitura é solicitada.

Nesta versão foram disponibilizadas funções para leitura de:

1. valores inteiros;
2. valores inteiros positivos;
3. valores inteiros pertencentes a um intervalo;
4. valores de ponto flutuante;
5. um único caractere;
6. cadeias de caracteres.

---

## 2. Como utilizar

Mantenha os arquivos da biblioteca no mesmo projeto ou pasta utilizada na compilação do programa.

No programa que utilizará a biblioteca, inclua o arquivo de cabeçalho:

```c
#include "ioplus.h"
```

No OnlineGDB, os arquivos da biblioteca devem fazer parte do mesmo projeto utilizado para compilar o programa.

Projeto de referência no OnlineGDB:

https://www.onlinegdb.com/Kz2A3RN4r

---

## 3. Funções disponíveis

### 3.1 `lerInt`

Lê um valor inteiro informado pelo usuário.

Quando a entrada não representa um número inteiro válido, a função informa o erro e solicita uma nova entrada.
A função usa long long int internamente e para retorno, mas o C faz casting automaticamente para
converter a atribuição. Para cerficiar o valor use a chamada com intervalo admssível.

**Protótipo:**

```c
long long int lerInt(char *mensagem);
```

**Exemplo:**

```c
int idade;

idade = lerInt("Informe a idade: ");
```

---

### 3.2 `lerIntPositivo`

Lê um número inteiro positivo.

O parâmetro `podeZero` indica se o valor zero também pode ser aceito.

* `podeZero = 1`: aceita zero e valores positivos.
* `podeZero = 0`: aceita apenas valores maiores que zero.

**Protótipo:**

```c
long long int lerIntPositivo(char *mensagem, int podeZero);
```

**Exemplo:**

```c
int quantidade;

quantidade = lerIntPositivo("Informe a quantidade: ", 1);
```

---

### 3.3 `lerIntIntervalo`

Lê um número inteiro pertencente a um intervalo definido.

Os valores informados em `inicio` e `fim` também fazem parte do intervalo válido.

**Protótipo:**

```c
long long int lerIntIntervalo(char *mensagem, int inicio, int fim);
```

**Exemplo:**

```c
int opcao;

opcao = lerIntIntervalo("Informe uma opcao entre 1 e 5: ", 1, 5);
```

---

### 3.4 `lerFlutuante`

Lê um valor de ponto flutuante.

O parâmetro `podeNegativos` indica se valores negativos podem ser aceitos.

* `podeNegativos = 1`: aceita valores negativos, zero e positivos.
* `podeNegativos = 0`: aceita apenas zero e valores positivos.

Quando a entrada não representa um número flutuante válido, a função informa o erro e solicita uma nova entrada.

A função usa long double e a exemplo de Int, a conversão é com castng automático.

**Protótipo:**

```c
long double lerFlutuante(char *mensagem, int podeNegativos);
```

**Exemplo:**

```c
float valor;

valor = lerFlutuante("Informe um valor: ", 0);
```

---

### 3.5 `lerChar`

Lê um único caractere informado pelo usuário.

A função retorna o primeiro caractere válido digitado. O espaço antes de `%c`, utilizado internamente na leitura, permite ignorar caracteres de espaço em branco pendentes, como `\n`.

**Protótipo:**

```c
char lerChar(char *mensagem);
```

**Exemplo:**

```c
char resposta;

resposta = lerChar("Deseja continuar? (S/N): ");
```

---

### 3.6 `lerString`

Lê uma cadeia de caracteres e armazena o conteúdo diretamente na variável informada.

A função utiliza `fgets()` para permitir a leitura de textos que contenham espaços e para limitar a quantidade de caracteres conforme o tamanho informado.

O parâmetro `tamanho` deve corresponder ao tamanho disponível no vetor de caracteres.

Como a variável recebida é alterada diretamente pela função, `lerString` não possui valor de retorno.

**Protótipo:**

```c
void lerString(char variavel[], char *mensagem, short int tamanho);
```

**Exemplo:**

```c
char nome[50];

lerString(nome, "Informe o nome completo: ", 50);
```

---

## 4. Organização da versão

A versão 1.1 amplia a biblioteca originalmente criada para leitura de números inteiros.

As operações disponíveis ficam organizadas da seguinte forma:

### Valores inteiros

```text
lerInt
lerIntPositivo
lerIntIntervalo
```

### Valores de ponto flutuante

```text
lerFlutuante
```

### Caracteres

```text
lerChar
```

### Cadeias de caracteres

```text
lerString
```

A biblioteca concentra a entrada de dados e algumas validações comuns, deixando o código principal da aplicação mais simples e reduzindo a repetição das operações de leitura.

---

## 5. Resumo dos protótipos

```c
int lerInt(char *mensagem);

int lerIntPositivo(char *mensagem, int podeZero);

int lerIntIntervalo(char *mensagem, int inicio, int fim);

---
title: "IOPLUS.H - Biblioteca auxiliar de entrada, validação e saída de dados"
author: "Valdemar Lorenzon Junior"
date: "Revisão 2026-2"
geometry: margin=2.5cm
fontsize: 11pt
---

# IOPLUS.H - Biblioteca auxiliar de entrada, validação e saída de dados

**Autor:** Valdemar Lorenzon Junior  
**Versão:** 1.2  
**Revisão:** 2026-2  
**Escopo desta versão:** leitura e validação de valores inteiros, valores de ponto flutuante, caracteres e cadeias de caracteres, além de funções auxiliares para saída de mensagens em linguagem C.

---

## 1. Objetivo

A biblioteca `ioplus` disponibiliza funções auxiliares para entrada e saída de dados em programas desenvolvidos em linguagem C.

O objetivo principal é concentrar em uma biblioteca operações comuns de leitura, validação e apresentação de mensagens, reduzindo a repetição de código nos programas que utilizam diretamente funções como `scanf()`, `fgets()` e `printf()`.

Quando o valor informado não atende à regra definida pela função de leitura utilizada, a biblioteca solicita uma nova entrada.

Nesta versão foram disponibilizadas funções para:

1. leitura de valores inteiros;
2. leitura de valores inteiros positivos;
3. leitura de valores inteiros pertencentes a um intervalo;
4. leitura de valores de ponto flutuante;
5. leitura de valores de ponto flutuante com controle de valores negativos;
6. leitura de um único caractere;
7. leitura de cadeias de caracteres;
8. apresentação de mensagens com quebra de linha;
9. apresentação de mensagens sem quebra de linha.

---

## 2. Como utilizar

Mantenha os arquivos da biblioteca no mesmo projeto ou pasta utilizada na compilação do programa.

No programa que utilizará a biblioteca, inclua o arquivo de cabeçalho:

```c
#include "ioplus.h"
```

No OnlineGDB, os arquivos da biblioteca devem fazer parte do mesmo projeto utilizado para compilar o programa.

Projeto de referência no OnlineGDB:

https://www.onlinegdb.com/Kz2A3RN4r

---

## 3. Funções disponíveis

### 3.1 `lerInt`

Lê um valor inteiro informado pelo usuário.

A função utiliza `scanf()` com o especificador `%d`. Quando a entrada não representa um número inteiro válido, uma mensagem de erro é apresentada e uma nova leitura é solicitada.

**Protótipo:**

```c
int lerInt(char *mensagem);
```

**Exemplo:**

```c
int idade;

idade = lerInt("Informe a idade: ");
```

---

### 3.2 `lerIntPositivo`

Lê um número inteiro e aplica uma validação relacionada à aceitação do valor zero.

O parâmetro `podeZero` controla a regra aplicada:

- `podeZero = 1`: aceita zero e valores positivos;
- `podeZero = 0`: aceita apenas valores maiores que zero.

Valores negativos nunca são aceitos por essa função.

A função reutiliza `lerInt()` para realizar a leitura do número antes de aplicar a validação.

**Protótipo:**

```c
int lerIntPositivo(char *mensagem, int podeZero);
```

**Exemplo:**

```c
int quantidade;

quantidade = lerIntPositivo("Informe a quantidade: ", 1);
```

---

### 3.3 `lerIntIntervalo`

Lê um número inteiro pertencente a um intervalo definido.

Os valores informados pelos parâmetros `inicio` e `fim` também fazem parte do intervalo válido.

A função reutiliza `lerInt()` para realizar a leitura do número e depois verifica os limites informados.

**Protótipo:**

```c
int lerIntIntervalo(char *mensagem, int inicio, int fim);
```

**Exemplo:**

```c
int opcao;

opcao = lerIntIntervalo("Informe uma opcao entre 1 e 5: ", 1, 5);
```

Nesse exemplo, os valores válidos pertencem ao intervalo de `1` até `5`, incluindo os dois limites.

---

### 3.4 `lerFloat`

Lê um valor de ponto flutuante informado pelo usuário.

A função utiliza `scanf()` com o especificador `%f`. Quando a entrada não representa um valor compatível com o tipo `float`, uma mensagem de erro é apresentada e uma nova leitura é solicitada.

A função aceita valores negativos, zero e valores positivos. Regras adicionais sobre o sinal do número ficam sob responsabilidade de outras funções ou da aplicação.

**Protótipo:**

```c
float lerFloat(char *mensagem);
```

**Exemplo:**

```c
float temperatura;

temperatura = lerFloat("Informe a temperatura: ");
```

---

### 3.5 `lerFloatPositivo`

Lê um valor de ponto flutuante e controla a aceitação de valores negativos.

O parâmetro `podeNegativos` define a regra aplicada:

- `podeNegativos = 1`: aceita valores negativos, zero e positivos;
- `podeNegativos = 0`: aceita apenas zero e valores positivos.

A função reutiliza `lerFloat()` para realizar a leitura antes de aplicar a validação.

**Protótipo:**

```c
float lerFloatPositivo(char *mensagem, int podeNegativos);
```

**Exemplo:**

```c
float valor;

valor = lerFloatPositivo("Informe um valor: ", 0);
```

Nesse exemplo, valores negativos são rejeitados, enquanto zero e valores positivos são aceitos.

> Observação: apesar do nome `lerFloatPositivo`, a função também pode aceitar valores negativos quando o parâmetro `podeNegativos` recebe `1`. O nome foi mantido para acompanhar a organização atual da biblioteca.

---

### 3.6 `lerChar`

Lê um único caractere informado pelo usuário.

A função utiliza `scanf()` com o formato `" %c"`. O espaço antes de `%c` faz com que caracteres de espaço em branco pendentes na entrada, incluindo `\n`, sejam ignorados antes da leitura do caractere.

Após uma leitura válida, a função executa a limpeza do restante da entrada.

**Protótipo:**

```c
char lerChar(char *mensagem);
```

**Exemplo:**

```c
char resposta;

resposta = lerChar("Deseja continuar? (S/N): ");
```

---

### 3.7 `lerString`

Lê uma cadeia de caracteres e armazena o conteúdo diretamente no vetor informado.

A função utiliza `fgets()` para permitir a leitura de textos que contenham espaços e para limitar a quantidade de caracteres conforme o tamanho disponível no vetor.

O parâmetro `tamanho` deve corresponder ao espaço disponível no vetor de caracteres.

Como a variável recebida é alterada diretamente pela função, `lerString()` não possui valor de retorno.

**Protótipo:**

```c
void lerString(char variavel[], char *mensagem, short int tamanho);
```

**Exemplo:**

```c
char nome[50];

lerString(nome, "Informe o nome completo: ", 50);
```

**Observação sobre `fgets()`:** quando houver espaço disponível no vetor, o caractere de quebra de linha `\n` digitado pelo usuário pode fazer parte da cadeia armazenada. A versão atual da função não remove esse caractere diretamente do vetor.

---

### 3.8 `println`

Apresenta uma mensagem de texto e acrescenta uma quebra de linha ao final.

Internamente, a função utiliza:

```c
printf("%s\n", mensagem);
```

**Protótipo:**

```c
void println(char *mensagem);
```

**Exemplo:**

```c
println("Cadastro concluido.");
```

A próxima saída será apresentada em uma nova linha.

---

### 3.9 `print`

Apresenta uma mensagem de texto sem acrescentar uma quebra de linha ao final.

Internamente, a função utiliza:

```c
printf("%s", mensagem);
```

**Protótipo:**

```c
void print(char *mensagem);
```

**Exemplo:**

```c
print("Resultado: ");
```

Essa função permite continuar a saída na mesma linha.

---

## 4. Organização da biblioteca

A versão atual organiza as operações conforme o tipo de dado e a responsabilidade de cada função.

### Valores inteiros

```text
lerInt
lerIntPositivo
lerIntIntervalo
```

### Valores de ponto flutuante

```text
lerFloat
lerFloatPositivo
```

### Caracteres

```text
lerChar
```

### Cadeias de caracteres

```text
lerString
```

### Saída de mensagens

```text
print
println
```

Essa organização permite que funções mais específicas reutilizem operações mais básicas. `lerIntPositivo()` e `lerIntIntervalo()`, por exemplo, reutilizam `lerInt()`. De forma semelhante, `lerFloatPositivo()` reutiliza `lerFloat()`.

A estratégia reduz duplicação de código e mantém cada função concentrada em uma responsabilidade principal.

---

## 5. Resumo dos protótipos

```c
int lerInt(char *mensagem);

int lerIntPositivo(char *mensagem, int podeZero);

int lerIntIntervalo(char *mensagem, int inicio, int fim);

float lerFloat(char *mensagem);

float lerFloatPositivo(char *mensagem, int podeNegativos);

char lerChar(char *mensagem);

void lerString(char variavel[], char *mensagem, short int tamanho);

void println(char *mensagem);

void print(char *mensagem);
```

---

## 6. Resumo das responsabilidades

| Função | Tipo trabalhado | Responsabilidade principal |
|---|---|---|
| `lerInt` | `int` | Ler um número inteiro válido |
| `lerIntPositivo` | `int` | Ler inteiro e validar positividade e aceitação de zero |
| `lerIntIntervalo` | `int` | Ler inteiro e validar um intervalo fechado |
| `lerFloat` | `float` | Ler um valor de ponto flutuante válido |
| `lerFloatPositivo` | `float` | Ler `float` e controlar a aceitação de negativos |
| `lerChar` | `char` | Ler um único caractere |
| `lerString` | `char[]` | Ler uma cadeia de caracteres com `fgets()` |
| `println` | texto | Apresentar mensagem com quebra de linha |
| `print` | texto | Apresentar mensagem sem quebra de linha |

---

## 7. Identificação

**Biblioteca:** IOPLUS.H  
**Versão:** 1.2  
**Revisão:** 2026-2  
**Autor:** Valdemar Lorenzon Junior

### Histórico

#### Versão 1.0

Primeira versão da biblioteca, contendo funções para leitura e validação de valores inteiros:

```text
lerInt
lerIntPositivo
lerIntIntervalo
```

#### Versão 1.1

Ampliação da biblioteca com operações para leitura de valores de ponto flutuante, caracteres e cadeias de caracteres.

Foram incorporadas as categorias:

```text
valores de ponto flutuante
caracteres
cadeias de caracteres
```

#### Versão 1.2

Reorganização das operações com valores de ponto flutuante e ampliação das funções auxiliares da biblioteca.

Foram consolidadas as funções:

```text
lerFloat
lerFloatPositivo
lerChar
lerString
```

Também foram acrescentadas funções auxiliares para saída de mensagens:

```text
print
println
```

A versão mantém a proposta de concentrar operações básicas de entrada, validação e saída, permitindo que os programas de aplicação utilizem chamadas mais simples e reutilizem a lógica implementada na biblioteca.

---

## 8. Observação sobre a implementação atual

A biblioteca utiliza diferentes estratégias de leitura conforme o tipo de dado:

- `scanf()` para valores inteiros, valores de ponto flutuante e caracteres;
- `fgets()` para cadeias de caracteres;
- `printf()` para as funções auxiliares de saída.

A função `limparBuffer()`, fornecida pelas funções auxiliares do projeto, participa do tratamento do fluxo de entrada em pontos específicos da implementação. Como `scanf()` e `fgets()` tratam o caractere de quebra de linha de maneiras diferentes, alterações na posição das chamadas de `limparBuffer()` devem considerar o comportamento de cada função de leitura.

---

## 9. Referência do projeto

A documentação desta versão acompanha a implementação da biblioteca `ioplus` utilizada no projeto da disciplina.

Projeto de referência:

https://www.onlinegdb.com/Kz2A3RN4r
