/*5. Leia um vetor de 10 posições. Contar e escrever quantos valores pares ele possui*/
#include<stdio.h>

int main (){
    int V[10];
    int i,p=0;

    for (i = 0; i < 10; i++){
        printf("\nNum %d: ",i+1);
        scanf("%d",&V[i]);
        if (V[i]%2 == 0) p = p+1;

    }
    printf("\nPar: %d",p);
    return 0;
}
