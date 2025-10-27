#include <stdio.h>

int main(){
    int numero, final = 0, resto;
    
    printf("Informe um numero inteiro: ");
    scanf("%d", &numero);
    
    int original = numero; 
    
    while (numero != 0) {
        resto = numero % 10;        
        final = final * 10 + resto; 
        numero = numero / 10;      
    }
    
    printf("Numero original: %d\n", original);
    printf("Numero invertido: %d", final);
    
    return 0;
}