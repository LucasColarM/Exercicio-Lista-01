/*14. Faça um programa que receba 6 números inteiros e mostre:
· Os números pares digitados;
· A soma dos números pares digitados;
· Os números ímpares digitados;
· A quantidade de números ímpares digitados;*/
#include <stdio.h>

int main()
{
    int V[6];
    int i;
    int somaPar = 0;
    int qtdImpar = 0;

    for(i = 0; i < 6; i++){
        printf("Num %d: ", i+1);
        scanf("%d", &V[i]);
    }

    printf("\nNumeros pares:\n");
    for(i = 0; i < 6; i++){
        if(V[i] % 2 == 0){
            printf("%d ", V[i]);
            somaPar = somaPar + V[i];
        }
    }

    printf("\nSoma dos pares: %d\n", somaPar);

    printf("\nNumeros impares:\n");
    for(i = 0; i < 6; i++){
        if(V[i] % 2 != 0){
            printf("%d ", V[i]);
            qtdImpar++;
        }
    }

    printf("\nQuantidade de impares: %d\n", qtdImpar);

    return 0;
}
