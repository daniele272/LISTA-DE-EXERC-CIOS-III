#include <stdio.h>

int main() {
    int N;                 // quantidade de números
    int i;                 // contador
    int somaPares = 0;     // soma dos pares
    int somaImpares = 0;   // soma dos ímpares

    printf("Quantos numeros deseja digitar? ");
    scanf("%d", &N);

    // define um limite máximo para evitar erro
    if (N > 100) {
        printf("Limite maximo de 100 numeros!\n");
        return 1;
    }

    int numeros[100];  // vetor com tamanho fixo (compatível com Dev-C++)

    // lê os N números
    for (i = 0; i < N; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &numeros[i]);

        // verifica se é par ou ímpar
        if (numeros[i] % 2 == 0)
            somaPares += numeros[i];
        else
            somaImpares += numeros[i];
    }

    // exibe o vetor
    printf("\nNumeros digitados: ");
    for (i = 0; i < N; i++) {
        printf("%d ", numeros[i]);
    }

    // exibe as somas
    printf("\nSoma dos pares: %d", somaPares);
    printf("\nSoma dos impares: %d\n", somaImpares);

    return 0; 
}
