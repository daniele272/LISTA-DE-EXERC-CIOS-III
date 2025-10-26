#include <stdio.h>

int main() {
    int matriz[3][3];
    int i, j;
    int somaDiag1 = 0, somaDiag2 = 0;
    int somaLinhas[3], somaColunas[3];
    int magico = 1;

    // Lê a matriz
    printf("Digite os elementos da matriz 3x3:\n");
    for (i = 0; i < 3; i++) {
    for (j = 0; j < 3; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Zera somas
    for (i = 0; i < 3; i++) {
        somaLinhas[i] = 0;
        somaColunas[i] = 0;
    }

    // Calcula somas
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            somaLinhas[i] = somaLinhas[i] + matriz[i][j];
            somaColunas[j] = somaColunas[j] + matriz[i][j];
        }
    }

    for (i = 0; i < 3; i++) {
        somaDiag1 = somaDiag1 + matriz[i][i];
        somaDiag2 = somaDiag2 + matriz[i][2 - i];
    }

    // Compara todas as somas
    for (i = 1; i < 3; i++) {
    if (somaLinhas[i] != somaLinhas[0] || somaColunas[i] != somaColunas[0]) {
            magico = 0;
        }
    }

    if (somaDiag1 != somaDiag2 || somaDiag1 != somaLinhas[0]) {
        magico = 0;
    }

    if (magico) {
        printf("A matriz e um quadrado magico!\n");
        
    } else {
        printf("A matriz NAO e um quadrado magico.\n");
    }

    return 0;
}
