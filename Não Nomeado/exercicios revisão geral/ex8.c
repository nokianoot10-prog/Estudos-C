#include <stdio.h>

int main(){
    int vetor[10];
    int i, conta_negativos = 0, soma_positivos = 0;

    for(i = 0; i < 10; i++){
        scanf("%d",&vetor[i]);
        
        if(vetor[i] < 0){
            conta_negativos++;
        }else{
            soma_positivos += vetor[i];
        }

    }

    printf("Negativos: %d\nSoma dos positivos: %d\n",conta_negativos,soma_positivos);


    return 0;
}
