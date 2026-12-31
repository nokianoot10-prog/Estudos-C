#include <stdio.h>

int main(){
    int mat[2][4];
    int i,j, soma = 0;

    //Leitura dos valores
    for(i = 0; i < 2; i++){
        for(j = 0; j < 4; j++){
            printf("Digite o valor para a linha %d e coluna %d: ",i,j);
            scanf("%d",&mat[i][j]);
        }
    }
    
    //Soma dos valores
    for(i = 0; i < 2; i++){
        for(j = 0; j < 4; j++){
            soma += mat[i][j];
        }
    }

    printf("SOMA DA MATRIZ = %d\n",soma);

    return 0;
}
