#include <stdio.h>

int main(){
    int vetor1[100];
    int i, j = 0;

    for(i = 0; i < 100; i++){
        vetor1[i] = 0;
    }

    for(i = 0; i <= 100; i++){
        if(i % 7 >= 1){
            vetor1[i] = i;
        }
    }

    for(i = 0; i <= 100; i++){
        if(vetor1[i] > 0){
            printf("|%d| \n",vetor1[i]);
        }
    }

    return 0;
}
