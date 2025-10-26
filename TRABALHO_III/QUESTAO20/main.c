#include <stdio.h>
#include <string.h>

int main() {
    char palavra[100];
    int i, j;
    int tamanho;
    int palindromo = 1;

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    tamanho = strlen(palavra);
    j = tamanho - 1;

    for (i = 0; i < tamanho / 2; i++) {
    if (palavra[i] != palavra[j - i]) {
            palindromo = 0;
            break;
        }
    }

    if (palindromo) {
        printf("A palavra e um palindromo.\n");
        
        
    } else {
        printf("A palavra NAO e um palindromo.\n");
    }

    return 0;
}
