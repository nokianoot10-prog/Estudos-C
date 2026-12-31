#include <stdio.h>

int main(){
    double vetor[10], aux[10];
    int i, j, a, b; 
   
    for(i = 0; i < 10; i++){
        scanf("%lf",&vetor[i]);
    }

    //organizando o vetor
    for(i = 0; i < 10; i++){
        if(vetor[i] < vetor[i]){
            a = vetor[i];
            aux[i] = a;
        }
    }

    for(i = 0; i < 10; i++){
       printf("|%.1lf| ",aux[i]);
    }
    
    return 0;
}
