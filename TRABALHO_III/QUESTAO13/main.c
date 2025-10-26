#include <stdio.h>

int main() {
    int matriz[3][3];
    int i, j, soma, maiorSoma, linhaMaior = 0;

    printf("Digite os elementos da matriz 3x3:\n");
    for (i = 0; i < 3; i++) {
    for (j = 0; j < 3; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    maiorSoma = -9999;
    for (i = 0; i < 3; i++) {
        soma = 0;
        
    for (j = 0; j < 3; j++) {
            soma += matriz[i][j];
        }
        
    if (soma > maiorSoma) {
            maiorSoma = soma;
            linhaMaior = i;
        }
    }

    printf("Linha com maior soma: %d (soma = %d)\n", linhaMaior + 1, maiorSoma);
    return 0;
}
