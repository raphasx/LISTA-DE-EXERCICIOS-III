#include <stdio.h>

int main (){
    int totalElementos;
    int totalPares = 0, totalImpares = 0;
    
    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &totalElementos);
    
    int listaNumeros[totalElementos];
    
    printf("Preencha o vetor com valores:\n");
    for (int i = 0; i < totalElementos; i++){
        printf("Valor na posicao [%d]: ", i);
        scanf("%d", &listaNumeros[i]);
    }
    
    printf("Vetor criado: [ ");
    for (int i = 0; i < totalElementos; i++){
        printf("%d ", listaNumeros[i]);
    }
    printf("]\n");
    
    for (int i = 0; i < totalElementos; i++){
        if(listaNumeros[i] % 2 == 0){
            totalPares += listaNumeros[i];
        } else {
            totalImpares += listaNumeros[i];
        }
    }
    
    printf("Total dos valores pares: %d\n", totalPares);
    printf("Total dos valores impares: %d", totalImpares);
    
    return 0;
}