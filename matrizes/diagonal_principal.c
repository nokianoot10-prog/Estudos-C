#include <stdio.h>

int main(){
    int mat[4][4];
    int soma = 0,i,j;

    //Leitura da matriz 4x4
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("Digite um número para a linha %d e coluna %d: ",i,j);
            scanf("%d",&mat[i][j]);
        }
    }

    printf("\n");
    //Mostrando as diagonais e somando-as
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            if(i == j){
                printf("%d ",mat[i][j]);
                soma += mat[i][j];
            }
        }
        printf("\n");
    }

    printf("\nSOMA DA DIAGONAL = %d\n",soma);

    return 0;
}
