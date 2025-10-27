#include <stdio.h>

int main (){
	int array[10];
	int indiceMaior, indiceMenor;
	
	printf("Informe os numeros do array: \n\n");
	for(int i=0; i<10; i++){
		printf("posicao [ %d ]: ", i);
		scanf("%d", &array[i]);
	}

	indiceMaior = 0;
	for(int i=1; i<10; i++){
		if(array[i] > array[indiceMaior]){
			indiceMaior = i;
		}
	}

	indiceMenor = 0;
	for(int i=1; i<10; i++){
		if(array[i] < array[indiceMenor]){
			indiceMenor = i;
		}
	}

	printf("\nIndice do maior: %d\nIndice do menor: %d\n", indiceMaior, indiceMenor);

	return 0;
}
