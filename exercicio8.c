/*8. Crie um programa que lê 6 valores inteiros e, em seguida, mostre na tela os 
valores lidos na ordem inversa.*/
#include <stdio.h>

int main()
{
    int V[6];
    int i;
    
    for (i = 0;i<6;i++) {
        printf("\nNum %d: ",i+1);
        scanf("%d",&V[i]);
    }

    for (i = 5;i>=0;i--) {
        printf("\nNum %d ",V[i]);
    }
    return 0;
}