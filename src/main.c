#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "stack.h"
#include "queue.h"
#include "grid.h"

char pecasPossiveis[] = {'I','O','L','J','S','Z','T'};

char gerarPeca() {
    return pecasPossiveis[rand() % 7];
}

int main() {
    srand(time(NULL));

    Stack pilha;
    Queue fila;
    char grid[10][10];

    inicializarStack(&pilha);
    inicializarQueue(&fila);
    inicializarGrid(grid);

    // Preenche fila de próximas peças
    for(int i=0; i<5; i++) {
        enqueue(&fila, gerarPeca());
    }

    exibirQueue(&fila);
    imprimirGrid(grid);

    printf("\n--- Simulando queda de 3 pecas ---\n");

    for (int i = 0; i < 3; i++) {
        char p = dequeue(&fila);
        enqueue(&fila, gerarPeca()); // sempre mantem 5 peças na fila

        int linha = rand() % 10;
        int coluna = rand() % 10;

        inserirBloco(grid, linha, coluna, p);

        Bloco b = {p, linha, coluna};
        push(&pilha, b);

        printf("\nPeca %c colocada em (%d, %d)\n", p, linha, coluna);
        imprimirGrid(grid);
    }

    printf("\n--- Removendo linhas completas ---\n");
    int r = removerLinhasCompletas(grid);
    printf("Linhas removidas: %d\n", r);

    imprimirGrid(grid);

    exibirStack(&pilha);
    exibirQueue(&fila);

    return 0;
}
