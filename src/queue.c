#include <stdio.h>
#include "queue.h"

void inicializarQueue(Queue* q) {
    q->inicio = 0;
    q->fim = -1;
    q->tamanho = 0;
}

void enqueue(Queue* q, char peca) {
    q->pecas[++q->fim] = peca;
    q->tamanho++;
}

char dequeue(Queue* q) {
    if (q->tamanho == 0)
        return ' ';

    char p = q->pecas[q->inicio++];
    q->tamanho--;
    return p;
}

void exibirQueue(Queue* q) {
    printf("\n--- Proximas pecas (Fila) ---\n");
    for (int i = q->inicio; i <= q->fim; i++) {
        printf("%c ", q->pecas[i]);
    }
    printf("\n");
}
