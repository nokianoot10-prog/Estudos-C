#include <stdio.h>

int main(){
    int mat[4][4];
    int i,j, cont_maior_que_10 = 0;

    //Leitura dos valores
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("Digite um valor para a linha %d e coluna %d: ",i,j);
            scanf("%d",&mat[i][j]);
        }
    }

    //Saída dos valores maiores que 10
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            if(mat[i][j] > 10){
                printf("|%d| ",mat[i][j]);
                cont_maior_que_10++;
            }
        }
        printf("\n");
    }

    printf("\n\nVALORES MAIORES QUE 10 = %d\n",cont_maior_que_10);

    return 0;
}
