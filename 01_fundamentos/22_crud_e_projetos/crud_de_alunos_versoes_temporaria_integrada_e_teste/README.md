# Compilacao

Execute os comandos abaixo no diretorio deste projeto.

```bash
gcc -std=c23 -Wall -Wextra -Wpedantic main.c aluno.c app.c cadastro.c ioplus.c menus.c repositorio.c -lm -o main
gcc -std=c23 -Wall -Wextra -Wpedantic main_temporario.c aluno.c app.c cadastro.c ioplus.c menus.c repositorio.c -lm -o main_temporario
gcc -std=c23 -Wall -Wextra -Wpedantic test.c aluno.c app.c cadastro.c ioplus.c menus.c repositorio.c -lm -o test
```

Cada executavel possui seu proprio `main`.
