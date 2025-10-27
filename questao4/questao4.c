#include <stdio.h>

int main() {
    int numeroDigitado, contadorDigitos = 0;
    
    do{
        printf("Entre com um valor positivo: ");
        scanf("%d", &numeroDigitado);
    } while(numeroDigitado < 0);
    
    if (numeroDigitado == 0) {
        contadorDigitos = 1;
    } else {
        while (numeroDigitado > 0) {
            contadorDigitos++;
            numeroDigitado = numeroDigitado / 10;
        }
    }
    
    printf("Quantidade de digitos presentes: %d\n", contadorDigitos);
    
    return 0;
}