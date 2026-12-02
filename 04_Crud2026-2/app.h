#ifndef APP_H
#define APP_H

void limparBuffer(void);
void cabecalho (char *);
void fim();
void limparTela();
void pausar();


// Menus, usar em menus.h

short int lerOpcao(short int inicio, short int fim);
short int menuPrincipal();
short int menuAluno();

void controllerMenuPrincipal();
void controllerMenuAluno();

#endif