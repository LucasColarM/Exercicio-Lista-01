/*4. Faça um programa que leia um vetor de 8 posições e, em seguida, leia também
dois valores X e Y quaisquer correspondentes a duas posições no vetor. Ao final seu
programa deverá escrever a soma dos valores encontrados nas respectivas
posições X e Y.
*/
#include<stdio.h>

int main (){
    int V[8];
    int i,x,y,soma=0;

    for (i=0;i < 8;i++){
        printf("\nNum %d: ",i+1);
        scanf("%d",&V[i]);
    }
    printf("\nX: ");
    scanf("%d",&x);
    printf("\nY: ");
    scanf("%d",&y);

    soma = V[x] + V[y];

    printf("A soma dos valores nas posicoes %d e %d eh: %d\n", x, y, soma);

    return 0;

}
