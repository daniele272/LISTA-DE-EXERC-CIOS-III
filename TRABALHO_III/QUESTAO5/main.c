#include <stdio.h>

int main() {
    int numero, invertido = 0, resto;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    while (numero != 0) {
        resto = numero % 10; // pega o último dígito
        invertido = invertido * 10 + resto; // constrói o número invertido
        numero /= 10;
    }

    printf("Numero invertido: %d\n", invertido);
    return 0;
}
