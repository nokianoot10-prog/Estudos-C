#include <stdio.h>

int main(){
    int x[6];
    int i;

    for(i = 0; i < 6; i++){
        printf("Digite um valor: ");
        scanf("%d",&x[i]);
    }

    for(i = 0; i < 6;i++){
        printf("|%d| ",x[i]);
    }
    printf("\n");

    return 0;
}
