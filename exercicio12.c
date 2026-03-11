/*12. Fazer um programa para ler 5 valores e, em seguida, mostrar todos os valores 
lidos juntamente com o maior, o menor e a média dos valores. */
#include <stdio.h>

int main()
{
    float V[5];
    float soma = 0, media, maior, menor;
    int i;

    for (i = 0; i < 5; i++) {
        printf("Valor %d: ", i + 1);
        scanf("%f", &V[i]);

        soma = soma + V[i];

        if (i == 0) {
            maior = V[i];
            menor = V[i];
        } else {
            if (V[i] > maior) maior = V[i];
            if (V[i] < menor) menor = V[i];
        }
    }

    media = soma / 5;

    printf("\nValores lidos: ");
    for (i = 0; i < 5; i++) {
        printf("%.2f ", V[i]);
    }

    printf("\nMaior: %.2f", maior);
    printf("\nMenor: %.2f", menor);
    printf("\nMedia: %.2f\n", media);

    return 0;
}