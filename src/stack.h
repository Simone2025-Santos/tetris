#ifndef STACK_H
#define STACK_H

typedef struct {
    char peca;
    int linha;
    int coluna;
} Bloco;

typedef struct {
    Bloco blocos[100];
    int topo;
} Stack;

void inicializarStack(Stack *s);
void push(Stack *s, Bloco b);
Bloco pop(Stack *s);
void exibirStack(Stack *s);

#endif
