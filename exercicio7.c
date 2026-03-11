/*7. Escreva um programa que leia 10 números inteiros e os armazene em um vetor.
Imprima o vetor, o maior elemento e a posição que ele se encontra.*/
#include <stdio.h>

int main(){

    int V[10];
    int i, maior, pos;

    for(i = 0; i < 10; i++){
        printf("\nNum %d: ", i + 1);
        scanf("%d", &V[i]);

        if(i == 0){
            maior = V[i];
            pos = i;
        }

        if(V[i] > maior){
            maior = V[i];
            pos = i;
        }
    }

    printf("\n\nVetor:\n");

    for(i = 0; i < 10; i++){
        printf("%d ", V[i]);
    }

    printf("\n\nMaior valor: %d", maior);
    printf("\nPosicao: %d", pos+1);

    return 0;
}
