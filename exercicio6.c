/*6. Faça um programa que receba do usuário um vetor com 10 posições. Em seguida
deverá ser impresso o maior e o menor elemento do vetor.*/
#include<stdio.h>

int main(){

    int V[10];
    int i, maior, menor;

    for(i = 0; i < 10; i++){
        printf("\nNum %d: ", i+1);
        scanf("%d", &V[i]);
    }

    maior = V[0];
    menor = V[0];

    for(i = 1; i < 10; i++){

        if(V[i] > maior){
            maior = V[i];
        }

        if(V[i] < menor){
            menor = V[i];
        }

    }

    printf("\nMaior: %d", maior);
    printf("\nMenor: %d", menor);

    return 0;
}
