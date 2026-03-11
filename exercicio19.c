#include <stdio.h>

int main() {
    int V[10];
    int i = 0, j, num, repetido;

    while(i < 10){
        printf("Num %d: ", i+1);
        scanf("%d", &num);

        repetido = 0;
        for(j = 0; j < i; j++){
            if(num == V[j]){
                repetido = 1;
                break;
            }
        }

        if(repetido == 1){
            printf("Numero ja digitado. Tente outro.\n");
        } else {
            V[i] = num;
            i++;
        }
    }

    printf("\nVetor final:\n");
    for(i = 0; i < 10; i++){
        printf("%d ", V[i]);
    }
    printf("\n");

    return 0;
}
