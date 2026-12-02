# Compilacao

Execute os comandos abaixo no diretorio deste projeto.

```bash
gcc -std=c23 -Wall -Wextra -Wpedantic main.c app.c funcoes.c ioplus.c vector.c -lm -o main
gcc -std=c23 -Wall -Wextra -Wpedantic main_integracao.c app.c funcoes.c ioplus.c vector.c -lm -o main_integracao
```

Cada executavel possui seu proprio `main`.
