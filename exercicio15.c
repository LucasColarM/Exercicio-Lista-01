/*15. Faça um programa que leia dois vetores de 10 elementos. Crie um vetor que seja
a intersecção entre os 2 vetores anteriores, ou seja, que contém apenas os
números que estão em ambos os vetores. Não deve conter números repetidos.*/
#include <stdio.h>

int main() {
    int V1[10], V2[10], V3[10];
    int i, j, x;
    int k = 0;
    int repetido;

    for(i = 0; i < 10; i++){
        printf("V1 Num %d: ", i+1);
        scanf("%d", &V1[i]);
    }

    for(i = 0; i < 10; i++){
        printf("V2 Num %d: ", i+1);
        scanf("%d", &V2[i]);
    }

    for(i = 0; i < 10; i++){
        for(j = 0; j < 10; j++){
            if(V1[i] == V2[j]){
                repetido = 0;
                for(x = 0; x < k; x++){
                    if(V1[i] == V3[x]){
                        repetido = 1;
                        break;
                    }
                }
                if(repetido == 0){
                    V3[k] = V1[i];
                    k++;
                }
                break;
            }
        }
    }

    printf("\nInterseccao:\n");
    for(i = 0; i < k; i++){
        printf("%d ", V3[i]);
    }
    printf("\n");

    return 0;
}
