#include <stdio.h>

int main(){
    int x[10];
    int maior = -1, menor = -1, i;

    for(i = 0; i < 10; i++){
        scanf("%d",&x[i]);

        if(x[i] > maior){
            maior = x[i];
        }

        if(menor == -1){
            menor = x[i];
        }else if(x[i] < menor){
            menor = x[i];
        }

    }

    printf("Maior = %d\nMenor %d\n",maior,menor);

    return 0;
}
