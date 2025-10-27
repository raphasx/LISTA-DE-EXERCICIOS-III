#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char palavraUsuario[100];
    int indice, contadorVogais = 0, contadorConsoantes = 0;
    
    printf("Insira uma palavra: ");
    scanf("%s", palavraUsuario); 

    for (indice = 0; palavraUsuario[indice] != '\0'; indice++) {
        char letraAtual = tolower(palavraUsuario[indice]);

        if (isalpha(letraAtual)) {
            if (letraAtual == 'a' || letraAtual == 'e' || letraAtual == 'i' || letraAtual == 'o' || letraAtual == 'u') {
                contadorVogais++;
            } else {
                contadorConsoantes++;
            }
        }
    }

    printf("\nA palavra '%s' tem:\n", palavraUsuario);
    printf("%d vogais\n", contadorVogais);
    printf("%d consoantes\n", contadorConsoantes);

    return 0;
}