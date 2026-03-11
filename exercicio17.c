/**/
#include <stdio.h>

int main() {
    int a[5], y[5];
    int i, j;
    int achou;

    for(i = 0; i < 5; i++){
        printf("Vetor a Num %d: ", i+1);
        scanf("%d", &a[i]);
    }

    for(i = 0; i < 5; i++){
        printf("Vetor y Num %d: ", i+1);
        scanf("%d", &y[i]);
    }

    printf("\nSoma:\n");
    for(i = 0; i < 5; i++){
        printf("%d ", a[i] + y[i]);
    }
    printf("\n");

    printf("\nProduto:\n");
    for(i = 0; i < 5; i++){
        printf("%d ", a[i] * y[i]);
    }
    printf("\n");

    printf("\nDiferenca (a - y):\n");
    for(i = 0; i < 5; i++){
        achou = 0;
        for(j = 0; j < 5; j++){
            if(a[i] == y[j]){
                achou = 1;
                break;
            }
        }
        if(achou == 0){
            printf("%d ", a[i]);
        }
    }
    printf("\n");

    printf("\nIntersecao:\n");
    for(i = 0; i < 5; i++){
        achou = 0;
        for(j = 0; j < 5; j++){
            if(a[i] == y[j]){
                achou = 1;
                break;
            }
        }
        if(achou == 1){
            printf("%d ", a[i]);
        }
    }
    printf("\n");

    printf("\nUniao:\n");
    for(i = 0; i < 5; i++){
        printf("%d ", a[i]);
    }
    for(i = 0; i < 5; i++){
        achou = 0;
        for(j = 0; j < 5; j++){
            if(y[i] == a[j]){
                achou = 1;
                break;
            }
        }
        if(achou == 0){
            printf("%d ", y[i]);
        }
    }
    printf("\n");

    return 0;
}
