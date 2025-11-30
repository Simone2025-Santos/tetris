#include <stdio.h>
#include <string.h>
#include "grid.h"

void inicializarGrid(char grid[10][10]) {
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            grid[i][j] = '.';
        }
    }
}

void imprimirGrid(char grid[10][10]) {
    printf("\n--- GRID ---\n");
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            printf("%c ", grid[i][j]);
        }
        printf("\n");
    }
}

void inserirBloco(char grid[10][10], int linha, int coluna, char peca) {
    if (linha >= 0 && linha < 10 && coluna >= 0 && coluna < 10) {
        grid[linha][coluna] = peca;
    }
}

int removerLinhasCompletas(char grid[10][10]) {
    int removidas = 0;

    for (int i = 0; i < 10; i++) {
        int completa = 1;
        for (int j = 0; j < 10; j++) {
            if (grid[i][j] == '.') {
                completa = 0;
                break;
            }
        }

        if (completa) {
            removidas++;
            for (int j = 0; j < 10; j++)
                grid[i][j] = '.';
        }
    }

    return removidas;
}
