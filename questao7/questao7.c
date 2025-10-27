#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int array[50];
    int unicos[50];
    int i, j, quantidade = 0;
    int repetido;

    srand(time(NULL));

    printf("Array original:\n");
    for (i = 0; i < 50; i++) {
        array[i] = rand() % 20;
        printf("%d ", array[i]);
    }

    printf("\n\n");

    for (i = 0; i < 50; i++) {
        repetido = 0;
        for (j = 0; j < quantidade; j++) {
            if (array[i] == unicos[j]) {
                repetido = 1;
                break;
            }
        }
        if (repetido == 0) {
            unicos[quantidade] = array[i];
            quantidade++;
        }
    }

    printf("Array com numeros unicos:\n");
    for (i = 0; i < quantidade; i++) {
        printf("%d ", unicos[i]);
    }

    printf("\n");

    return 0;
}
