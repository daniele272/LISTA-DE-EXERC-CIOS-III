#include <stdio.h>

int main() {
    int numeros[10];
    int i, maior, menor, aposMaior = 0, aposMenor = 0;

    printf("Digite 10 numeros:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &numeros[i]);
    }

    maior = menor = numeros[0];
    for (i = 1; i < 10; i++) {
    if (numeros[i] > maior) {
            maior = numeros[i];
            aposMaior = i;
        }
        
        
    if (numeros[i] < menor) {
            menor = numeros[i];
            aposMenor = i;
        }
    }

    printf("Maior valor: %d (posicao %d)\n", maior, aposMaior);
    printf("Menor valor: %d (posicao %d)\n", menor, aposMenor);
    return 0;
}
