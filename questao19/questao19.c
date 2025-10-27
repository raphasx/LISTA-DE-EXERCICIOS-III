#include <stdio.h>

int main(){
	char palavra[100];
	int quantidade=0;
	
	printf("Digite sua palavra: ");
	scanf("%s", palavra);
	
	for(int i=0; palavra[i] != '\0'; i++){
		if(palavra[i] == 'a' || palavra[i] == 'A'){
			quantidade++;
		}
	}
	
	printf("\n A Palavra tem %d letras 'a'.\n", quantidade);
	
	
	return 0;
}