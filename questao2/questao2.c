#include <stdio.h>

int main(){
    int valorA, valorB;
    
    printf("Informe o primeiro valor: ");
    scanf("%d", &valorA);
    
    printf("Informe o segundo valor: ");
    scanf("%d", &valorB);
    
    if (valorB > valorA){
        for(int i = valorA + 1; i < valorB; i++){
            printf("%d ", i);
        }
    } else {
        for(int i = valorB + 1; i < valorA; i++){
            printf("%d ", i);
        }
    }
    
    return 0;
}