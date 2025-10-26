#include <stdio.h>

int main() {
    int matriz[5][5];
    int i, j;

    // Preenche a matriz com zeros
    for (i = 0; i < 5; i++) {
    for (j = 0; j < 5; j++) {
            matriz[i][j] = 0;
        }
    }

    // Coloca 1 na linha e coluna central (índice 2)
    for (i = 0; i < 5; i++) {
        matriz[2][i] = 1; // linha central
        matriz[i][2] = 1; // coluna central
    }

    // Exibe a matriz
    for (i = 0; i < 5; i++) {
    for (j = 0; j < 5; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}
