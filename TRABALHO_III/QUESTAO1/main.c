#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char palavra[100];            // vetor de caracteres (string)
    int vogais = 0, consoantes = 0; // contadores
    int i;                        // variável de controle do laço

    printf("Digite uma palavra: ");
    scanf("%s", palavra);         // lê uma palavra (sem espaços)

    // percorre toda a palavra
    for (i = 0; i < strlen(palavra); i++) {
        char letra = tolower(palavra[i]);  // converte letra para minúscula

        if (isalpha(letra)) {              // verifica se é letra do alfabeto
            if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u')
                vogais++;                  // se for vogal
            else
                consoantes++;              // se for consoante
        }
    }

    // mostra o resultado
    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);

    return 0;
}


