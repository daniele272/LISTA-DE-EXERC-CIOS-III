#include <stdio.h>

int main() {
    int numeros[10], cont[10];
    int i, j, repetido;

    printf("Digite 10 numeros (0 a 9 para facilitar):\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &numeros[i]);
        cont[i] = 0;
    }

    for (i = 0; i < 10; i++) {
        repetido = 0;
        
    for (j = 0; j < i; j++) {
        
    if (numeros[i] == numeros[j]) {
                repetido = 1;
                break;
            }
        }
        if (repetido == 0) {
                     
        for (j = 0; j < 10; j++) {
            
        if (numeros[i] == numeros[j])
                    cont[i]++;
            }
            printf("Numero %d aparece %d vez(es)\n", numeros[i], cont[i]);
        }
    }

    return 0;
}
