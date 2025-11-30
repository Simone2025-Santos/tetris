#ifndef GRID_H
#define GRID_H

void inicializarGrid(char grid[10][10]);
void imprimirGrid(char grid[10][10]);
void inserirBloco(char grid[10][10], int linha, int coluna, char peca);
int removerLinhasCompletas(char grid[10][10]);

#endif
