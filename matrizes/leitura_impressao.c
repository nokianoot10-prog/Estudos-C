#include <stdio.h>

int main(){
    int mat[3][3];
    int i,j;
      
    //Leitura dos vetores
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("Digite um número para a %d linha e %d coluna: ",i,j);
            scanf("%d",&mat[i][j]);
        }
    }

    printf("\n");

    //Saída dos vetores
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("|%d| ",mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}
