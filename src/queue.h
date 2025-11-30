#ifndef QUEUE_H
#define QUEUE_H

typedef struct {
    char pecas[50];
    int inicio;
    int fim;
    int tamanho;
} Queue;

void inicializarQueue(Queue* q);
void enqueue(Queue* q, char peca);
char dequeue(Queue* q);
void exibirQueue(Queue* q);

#endif
