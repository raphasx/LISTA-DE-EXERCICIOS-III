#include <stdio.h>

int main(){
	int array[8];
	int tempo;
	
	printf("Iforme os numeros do seu Array:\n");
	for (int i=0; i<8; i++){
		printf("Numero da posicao [%d]: ", i);
		scanf("%d", &array[i]);
	}
	
	for(int i=0; i<8-1; i++){
		for(int j=i+1; j<8; j++){
			
			if(array[j] < array[i]){
				tempo = array[i];
				array[i] = array[j];
				array[j] = tempo;
			}
			
		}
	}
	
	printf("\n\nSeu array final:\n\n[ ");
	for (int i=0; i<8; i++){
		printf("%d ", array[i]);
	}
	printf("]\n");
	
	
	return 0;
}