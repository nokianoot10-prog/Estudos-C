#include <stdio.h>

int main(){
    int vetor1[10], vetor2[10], vetor3[10];
    int i;

    printf("Vetor 1:\n");
    for(i = 0; i < 10; i++){
        scanf("%d",&vetor1[i]);
    }

    printf("\nVetor 2: \n");
    for(i = 0; i < 10; i++){
        scanf("%d",&vetor2[i]);
    }

    printf("\nVetor resultado:\n");
    for(i = 0; i < 10; i++){
        vetor3[i] = vetor1[i] - vetor2[i];
        printf("|%d| ",vetor3[i]);
    }

    return 0;
}
