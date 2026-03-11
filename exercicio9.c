/*9. Crie um programa que lê 6 valores inteiros pares e, em seguida, mostre na tela 
os valores lidos na ordem inversa. Utilize a solução anterior como base para esta. */
#include <stdio.h>

int main()
{
    int V[6];
    int i=0,par;
    
    while(i < 6){
        printf("Num %d: ", i + 1);
        scanf("%d", &par);

        if (par % 2 == 0) {
            V[i] = par; 
            i++;         
        } else {
            printf("O numero %d nao e par\n", par);
        }
    }

    for (i = 5;i>=0;i--) {
        printf("\nNum %d ",V[i]);
    }
    return 0;
}