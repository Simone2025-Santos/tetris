#include <stdio.h>
#include "stack.h"

void inicializarStack(Stack *s) {
    s->topo = -1;
}

void push(Stack *s, Bloco b) {
    if (s->topo < 99) {
        s->blocos[++s->topo] = b;
    }
}

Bloco pop(Stack *s) {
    if (s->topo >= 0) {
        return s->blocos[s->topo--];
    }

    Bloco vazio = {' ', -1, -1};
    return vazio;
}

void exibirStack(Stack *s) {
    printf("\n--- Pilha de blocos colocados ---\n");
    for (int i = s->topo; i >= 0; i--) {
        printf("Peca: %c | Linha: %d | Coluna: %d\n",
            s->blocos[i].peca,
            s->blocos[i].linha,
            s->blocos[i].coluna
        );
    }
}
