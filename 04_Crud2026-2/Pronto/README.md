# CRUD de alunos de uma disciplina — C23

Fundamentos de Algoritmos e Programação com Linguagem C — Unochapecó, 2027-1.
Estudo de caso do capítulo 20, Rev. 10, com os módulos auxiliares do template completados.

Autor: Professor Valdemar Lorenzon Júnior — versão 2026-2.
Apoio à revisão de código: ChatGPT (OpenAI).
Atualização: limpeza de tela e pausas nos controllers.

## 1. Importação e execução no OnlineGDB

1. Extraia este ZIP em uma pasta local.
2. Crie um projeto C no OnlineGDB ou faça uma cópia do template autoral em https://onlinegdb.com/Kz2A3RN4r.
3. Substitua os arquivos homônimos pelos arquivos deste pacote e acrescente os demais `.h` e `.c`. Todos devem ficar na mesma pasta do projeto, sem cópias antigas com nomes diferentes. Não é necessário importar este README.
4. Configure o compilador para C23, com `-std=c23`, quando o ambiente permitir. Caso a versão aceite somente o nome provisório, use `-std=c2x` desde que haja suporte a enumerações de tipo subjacente fixo.
5. Execute o projeto. O único ponto de entrada da aplicação é `main.c`.

Para acompanhar a limpeza da tela e responder às pausas, utilize o modo interativo do terminal. A limpeza usa sequências ANSI, cujo efeito depende do terminal. Em modo de entrada textual predefinida, inclua uma linha vazia (Enter) após cada operação.

O código depende de suporte à declaração `enum situacao : unsigned char`, recurso do C23. A versão e as opções disponíveis no OnlineGDB devem ser verificadas no próprio ambiente. Não houve execução remota nesta entrega.

Compilação local com GCC:

```sh
gcc -std=c23 -Wall -Wextra -Wpedantic -Werror *.c -o crud
./crud
```

Ou, explicitando os arquivos da implementação:

```sh
gcc -std=c23 -Wall -Wextra -Wpedantic -Werror main.c app.c ioplus.c funcoes.c vector.c aluno.c repositorio.c menus.c cadastro.c -o crud
./crud
```

## 2. Organização dos arquivos

| Arquivos | Responsabilidade |
|---|---|
| `spec.h` | Especificação do problema, regras, limitações e critérios de aceitação. |
| `defines.h` | Constantes, códigos de retorno, capacidade e arquivo de dados. |
| `main.c` | Inicialização do repositório, carregamento, cabeçalho e controller principal. |
| `app.h`, `app.c` | Interface geral: cabeçalho, encerramento, pausa, limpeza de tela e apoio à entrada. |
| `ioplus.h`, `ioplus.c` | Entrada, validação e saída de dados; funções do template e leituras com estado para o CRUD. |
| `funcoes.h`, `funcoes.c` | Espaço reservado às futuras funções próprias do estudante. |
| `vector.h`, `vector.c` | Leitura e apresentação de vetores de inteiros; não usados pelo CRUD de estruturas. |
| `aluno.h`, `aluno.c` | Tipos `aluno_t`, `situacao_t` e validações. |
| `repositorio.h`, `repositorio.c` | Tipo `repositorio_t`, busca, inativação, inclusão, alteração e persistência. |
| `menus.h`, `menus.c` | Apresentação das opções, `lerOpcao` e controllers de navegação. |
| `cadastro.h`, `cadastro.c` | Coordenação das operações e preenchimento individual dos campos. |

Os arquivos `spec.h` e `defines.h` não necessitam de implementação `.c`. O arquivo `funcoes.c` fica disponível para expansão; as funções de domínio do CRUD já possuem módulos específicos.

## 3. Primeira execução

Sem o arquivo `alunos_v2.dat`, o repositório inicia vazio. A capacidade didática é de cinco registros, ativos ou inativos. Escolha a opção 1 do menu principal e 5 no menu de alunos para incluir.

Exemplo de entrada para uma execução inicial (uma linha por resposta):

```text
1
5
101
Ana Maria
8.5

2

0
0
```

A listagem completa apresenta matrícula, nome, média e status. Execute novamente e escolha 1, 2, Enter (linha vazia), 0 e 0, em linhas separadas, para verificar a recuperação do cadastro.

A exclusão inativa o aluno e preserva seu registro. Quando todas as posições estão ocupadas, o primeiro inativo, em ordem de inativação, pode ser substituído mediante confirmação. Consulte `spec.h` para a política de matrícula única, inclusive entre registros inativos mantidos no vetor.

## 4. Persistência

O arquivo binário `alunos_v2.dat` é criado ao confirmar a primeira alteração válida. Ele utiliza a representação das estruturas na plataforma. Não misture arquivos de outra arquitetura, compilador ou revisão incompatível. A gravação usa um arquivo temporário e `rename`, conforme o capítulo 20. A substituição foi testada em Linux, não em Windows. Não inclua arquivos `.dat` ou executáveis no projeto ao importar o código. Para verificar persistência no OnlineGDB, confirme se a área de trabalho conserva arquivos gerados entre execuções.

## 5. Compatibilidade com o template original

- Os módulos de domínio, repositório e cadastro, assim como o I/O Plus, foram preservados do pacote anterior. O cabeçalho autoral foi incluído no `main.c`. Os controllers de `menus.c` chamam a limpeza de tela e a pausa, e o `spec.h` registra esses requisitos.
- `app` disponibiliza `limparTela()` com sequência ANSI, sem `conio.h` ou dependência de `system("clear")`. Os controllers limpam a tela antes de apresentar os menus e antes de iniciar as operações. Após a operação, `pausar()` mantém o resultado visível até Enter. Não há pausa ao voltar ou sair. `limparBuffer()` trata EOF para evitar repetição indefinida.
- I/O Plus preserva `lerLinha`, `lerInteiro`, `lerReal`, `lerIntIntervalo` e `println` do capítulo. As demais funções do template foram restauradas com leitura por linha e validação, evitando laços infinitos por entradas não numéricas. Os nomes `lerFloat` e `lerFlutuante` (e variantes) são disponibilizados como equivalentes; o retorno é `long double`.
- `lerIntIntervalo()` conserva a convenção do capítulo: intervalo não negativo, limitado a `INT_MAX`, com `ENTRADA_FIM` (-1) para fim da entrada. Para qualquer intervalo de `long long`, inclusive valores negativos, use `lerLongLongIntervalo()`, que retorna um estado e escreve o valor por endereço. `lerInt()` aceita o intervalo completo de `long long`.
- As rotinas de conveniência que retornam apenas um valor (`lerInt`, `lerIntPositivo`, `lerFloat`, `lerFloatPositivo`, `lerChar`) encerram a execução com `FALHA_GERAL` em EOF, assim como `lerString` e `lerVetorInt`. No CRUD, as leituras com estado permitem cancelar uma operação sem gravar dados parciais; o menu recebe `ENTRADA_FIM` e encerra a navegação.
- `lerString()` usa a capacidade indicada, rejeita linhas excessivas, retira a quebra de linha e preserva espaços internos. `lerChar()` retorna o primeiro byte não branco de uma linha. Para caracteres Unicode com múltiplos bytes, utilize strings e tratamento apropriado.
- `vector` valida cada valor dentro de `INT_MIN` e `INT_MAX`, antes de atribuir ao vetor de `int`. A manipulação do vetor de alunos permanece sob responsabilidade do repositório.

## 6. Validação desta entrega

GCC 14.2.0, Linux x86-64, modo `-std=c23`, com `-Wall -Wextra -Wpedantic -Werror`. O compilador ainda informa `__STDC_VERSION__ = 202000L`, mas suporta a enumeração de tipo subjacente fixo utilizada aqui.

Compilação de todos os nove `.c` em conjunto: aprovada. Testes do repositório, das bibliotecas auxiliares e de integração via terminal com as novas pausas: aprovados. A emissão das sequências ANSI e sua ordem em relação aos menus, resultados e pausas foram conferidas. A renderização visual e a persistência no ambiente remoto do OnlineGDB não foram verificadas.

Os testes independentes não fazem parte deste ZIP, evitando múltiplas funções `main`. O teste CLI anterior precisa incluir linhas vazias correspondentes às novas pausas. Execute testes em uma pasta separada, nunca junto de dados reais.
