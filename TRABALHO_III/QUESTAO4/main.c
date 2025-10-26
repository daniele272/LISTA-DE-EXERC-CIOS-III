#include <stdio.h>

int main() {
    int numero;
    int contador = 0;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);

    if (numero == 0)
        contador = 1;
    else {
        while (numero != 0) {
            numero /= 10;  // divide o número por 10
            contador++;    // conta os dígitos
        }
    }

    printf("O numero tem %d digitos.\n", contador);
    return 0;
}
