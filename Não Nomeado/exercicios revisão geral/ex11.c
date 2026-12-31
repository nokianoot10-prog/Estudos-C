#include <stdio.h>

int main(){
    float numeros[20], armazena_quadrado_numeros[20];
    int i; 

    for(i = 0; i < 20; i++){
        scanf("%f",&numeros[i]);
    }

    for(i = 0; i < 20; i++){
        armazena_quadrado_numeros[i] = numeros[i] * numeros[i];
    }

    printf("\nNumeros normais:\n");
    for(i = 0; i < 20; i++){
        printf("|%.1f| ",numeros[i]);
    }

    printf("\nQuadrado dos números:\n");
    for(i = 0; i < 20; i++){
        printf("|%.1f| ",armazena_quadrado_numeros[i]);
    }
    
    printf("\n");

    return 0;
}
