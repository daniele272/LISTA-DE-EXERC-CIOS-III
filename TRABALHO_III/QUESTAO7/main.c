#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numeros[50];
    int unicos[50];
    int i, j, repetido, contUnicos = 0;

    srand(time(NULL));

    printf("Vetor original:\n");
    for (i = 0; i < 50; i++) {
        numeros[i] = rand() % 20; // valores de 0 a 19
        printf("%d ", numeros[i]);
    }

    for (i = 0; i < 50; i++) {
        repetido = 0;
        
    for (j = 0; j < contUnicos; j++) {
        
    if (numeros[i] == unicos[j]) {
                repetido = 1;
                break;
            }
        }
        if (repetido == 0) {
            unicos[contUnicos] = numeros[i];
            contUnicos++;
        }
    }

    printf("\n\nNumeros unicos:\n");
    for (i = 0; i < contUnicos; i++) {
        printf("%d ", unicos[i]);
    }
    printf("\n");

    return 0;
}
