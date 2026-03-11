/*13. Fazer um programa para ler 5 valores e, em seguida, mostrar a posição onde se 
encontram o maior e o menor valor.*/
#include <stdio.h>

int main()
{
    float V[5];
    int maior = 0, menor = 0;
    int i;

    for (i = 0; i < 5; i++) {
        printf("Valor %d: ", i + 1);
        scanf("%f", &V[i]);

        
        if (V[i] > V[maior]) {
            maior = i;
        }
        if (V[i] < V[menor]) {
            menor = i;
        }
    }

    printf("\nPosicao do maior: %d", maior);
    printf("\nPosicao do menor: %d\n", menor);

    return 0;
}