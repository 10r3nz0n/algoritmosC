# Algoritmos em C — acervo didatico

Professor Valdemar Lorenzon Junior | Fundamentos de Algoritmos e Programacao

Colecao de exemplos em progressao didatica: sequenciais, selecao, funcoes, arranjos, repeticao, busca, ordenacao, matrizes, ponteiros, estruturas, recursividade, memoria, persistencia e CRUD.

- `01_fundamentos`: sequencia de estudo; cada arquivo `.c` independente pode ser aberto e compilado isoladamente.
- `02_avancados`: estruturas de dados e grafos, inclusive exemplos em C++.
- `03_trabalhos_academicos`: projetos de jogo da forca, separados dos exemplos da disciplina.
- `fragmentos`: trechos de referencia em `.txt`, sem exigencia de compilacao independente.
- `catalogo.md`: indice de navegacao por categoria.

## Compilacao

```bash
gcc -std=c23 -Wall -Wextra -Wpedantic exemplo.c -lm -o programa
```

Nos projetos com varios arquivos, consulte o README local. Compile somente um `main` por executavel. Utilize GCC 14 ou superior com suporte a C23 (ou `-std=c2x` em versoes anteriores, quando compativel). Exemplos C++ usam C++17.

Alguns exemplos elementares presumem entradas validas, para nao antecipar estruturas de selecao. Os comentarios sobre erros propositais integram o estudo de sintaxe. Os fragmentos nao constituem programas completos.

## Validacao

287 unidades de codigo, 124 fragmentos textuais adicionais e 290 alvos de compilacao (incluindo variantes e 2 modulos sem `main`). Todos os alvos passaram pela verificacao de compilacao GCC/G++ 14.2; 42 unidades ainda apresentam avisos, inclusive variaveis de demonstracao nao utilizadas e extensoes C++. Testes funcionais pontuais foram realizados para operacoes aritmeticas, while, busca binaria, template e CRUD de alunos (asserts e persistencia). A compilacao e os testes pontuais nao garantem ausencia de erros logicos em todos os cenarios.
