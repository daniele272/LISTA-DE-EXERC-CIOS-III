#include <stdio.h>

int main() {
    int a, b;  // variáveis para os números digitados
    int i;     // variável de controle do loop

    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &a, &b);  // lê dois valores

    // se o primeiro for maior que o segundo, inverte
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    printf("Numeros entre %d e %d:\n", a, b);

    // mostra todos os números entre a e b (excluindo os próprios)
    for (i = a + 1; i < b; i++) {
        printf("%d ", i);
    }

    return 0;
}
