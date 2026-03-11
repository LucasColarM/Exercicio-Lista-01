/*10. Faça um programa para ler a nota da prova de 15 alunos e armazene num vetor, 
calcule e imprima a média geral.  */
#include <stdio.h>

int main()
{
    float V[15];
    float soma=0;
    float media;
    for (int i = 0; i<15;i++){
        printf("Nota %d: ", i + 1);
        scanf("%f",&V[i]);
        
        soma = soma+V[i];
    }
    media = soma/15;
    printf("\nSoma: %.2f", soma);
    printf("\nMedia: %.2f\n", media);
    return 0;
}