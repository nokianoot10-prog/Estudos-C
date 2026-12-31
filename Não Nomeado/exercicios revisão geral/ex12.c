#include <stdio.h>

int main(){
    int vetor[10];
    int i,j;
    
    for(i = 0; i < 10; i++){
        scanf("%d",&vetor[i]);
    }
    
    for(i = 0; i < 10; i++){
        //Pega a proxima posição
        for(j = i + 1; j < 10; j++){
            if(vetor[i] == vetor[j]){
                printf("%d ",vetor[i]);
                break;
            }
        }
    }

    return 0;
}
