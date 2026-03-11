/*11. Faça um programa que preencha um vetor com 10 números reais, calcule e 
mostre a quantidade de números negativos e a soma dos números positivos desse 
vetor. */
#include <stdio.h>

int main()
{
    float V[10];
    float soma = 0;
    int neg = 0;
    int i;

    for (i = 0; i < 10; i++) {
        printf("Num %d: ", i + 1);
        scanf("%f", &V[i]);

        if (V[i] < 0) {
            neg++;
        } else {
            soma = soma + V[i];
        }
    }

    printf("\nNegativos: %d", neg);
    printf("\nSoma Positivos: %.2f\n", soma);

    return 0;
}