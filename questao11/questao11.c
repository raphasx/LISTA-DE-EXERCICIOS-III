#include <stdio.h>

int main (){
	int array[10];
	int apareceu;
	int quantidade;
	
	
	printf("Informe os numeros do vetor:\n");
	for (int i=0; i<10; i++){
		printf("Numero da posicao [%d]: ", i);
		scanf("%d", &array[i]);
	}
	
	for (int i=0; i<10; i++){
		quantidade = 1;
		apareceu = 0;
		
			
		for(int k=0; k<i; k++){	
			if(array[i] == array[k]){
				apareceu = 1;
				break;
			}
		}
		
		if(apareceu == 0){
			for(int j=i+1; j<10; j++){
				if(array[i] == array[j]){
					quantidade++;
				}
			}
			printf("O numero %d apareceu %d vezes.\n", array[i], quantidade);
		}
		
	}
	
	
	return 0;
}