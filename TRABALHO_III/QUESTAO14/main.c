#include <stdio.h>

int main() {
    int matriz[4][4];
    int i, j;
    int soma = 0;

    // Lê a matriz
    printf("Digite os elementos da matriz 4x4:\n");
    for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Soma os elementos da diagonal principal
    for (i = 0; i < 4; i++) {
        soma = soma + matriz[i][i];
    }

    printf("Soma da diagonal principal = %d\n", soma);

    return 0;
}
