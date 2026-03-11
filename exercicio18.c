#include <stdio.h>

int main() {
    int V[15];
    int i, j;
    int n = 15;

    for(i = 0; i < 15; i++){
        printf("Num %d: ", i+1);
        scanf("%d", &V[i]);
    }

    for(i = 0; i < n; i++){
        if(V[i] == 0){
            for(j = i; j < n - 1; j++){
                V[j] = V[j+1];
            }
            n--;
            i--;
        }
    }

    printf("\nVetor compactado:\n");
    for(i = 0; i < n; i++){
        printf("%d ", V[i]);
    }
    printf("\n");

    return 0;
}
