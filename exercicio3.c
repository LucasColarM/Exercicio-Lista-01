/*3. Ler um conjunto de números reais, armazenando-o em vetor e calcular o
quadrado das componentes deste vetor, armazenando o resultado em outro vetor.
Os conjuntos têm 10 elementos cada. Imprimir todos os conjuntos.*/

#include <stdio.h>

int main() {

    float A[10];
    float B[10];
    int i;

    for(i = 0; i < 10; i++){
        printf("Num %d: ", i+1);
        scanf("%f", &A[i]);

        B[i] = A[i] * A[i];
    }

    printf("\nVetor A:\n");
    for(i = 0; i < 10; i++){
        printf("\n%.2f ", A[i]);
    }

    printf("\n\nVetor B (quadrado):\n");
    for(i = 0; i < 10; i++){
        printf("\n%.2f ", B[i]);
    }


    return 0;
}
