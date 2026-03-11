/*2. Crie um programa que lê 6 valores inteiros e, em seguida, mostre na tela os
valores lidos.*/
#include<stdio.h>

int main (){
    int V[6];

    for (int i = 1;i < 7;i++){
        printf("\nNumero %d: ",i);
        scanf("%d",&V[i]);

    }
    for (int i = 1;i < 7;i++){
        printf("\nValores =  %d",V[i]);

    }

    return 0;
}
