#include <stdio.h>

int main() {
    int V[10], pares[10], impares[10];
    int i, p = 0, imp = 0;

    for(i = 0; i < 10; i++){
        printf("Num %d: ", i+1);
        scanf("%d", &V[i]);
    }

    for(i = 0; i < 10; i++){
        if(V[i] % 2 == 0){
            pares[p] = V[i];
            p++;
        } else {
            impares[imp] = V[i];
            imp++;
        }
    }

    printf("\nPares:\n");
    for(i = 0; i < p; i++){
        printf("%d ", pares[i]);
    }

    printf("\nImpares:\n");
    for(i = 0; i < imp; i++){
        printf("%d ", impares[i]);
    }
    printf("\n");

    return 0;
}
