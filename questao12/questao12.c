#include <stdio.h>

int main(){
	int array1[5];
	int array2[5];
	int resultado=0;
	
	printf("Digite os numeros do vetor 1: \n");
	for(int i=0;i<5; i++){
		printf("Posicao [%d]: ", i);
		scanf("%d", &array1[i]);
	}


	printf("Digite os numeros do vetor 2: \n");
	for(int i=0;i<5; i++){
		printf("Posicao [%d]: ", i);
		scanf("%d", &array2[i]);
	}

	for(int i=0; i<5; i++){
		resultado += array1[i] * array2[i];
	}

	printf("\nResultado: %d\n", resultado);
	
	return 0;
}
