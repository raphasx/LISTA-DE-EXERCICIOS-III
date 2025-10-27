#include <stdio.h>

int main(){
	int matriz[4][4];
	int diagonal=0;

	
	printf("Informe os numeros da matriz: \n");
	for(int i=0;i<4; i++){
		for (int j=0; j<4; j++){
			printf("Posicao [%d][%d]: ", i, j);
			scanf("%d", &matriz[i][j]);
		}
	}

	for(int i=0; i<4; i++){
		diagonal += matriz[i][i];
	}

	printf("A soma da diagonalonal eh: %d\n", diagonal);

	return 0;
}
