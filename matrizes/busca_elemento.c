#include <stdio.h>

int main(){
    int mat[3][3];
    int i,j, valor_busca, alert = 0;

    //Preencher a matriz
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("Digite um valor para ser colocado na linha %d e coluna %d: ",i,j);
            scanf("%d",&mat[i][j]);
        }
    }
    
    printf("\nDIGITE O NÚMERO A SER BUSCADO: ");
    scanf("%d",&valor_busca);

    //Matriz a ser buscada
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            if(valor_busca == mat[i][j]){
                printf("\nNÚMERO ENCONTRADO NA LINHA %d E COLUNA %d!\n",i,j);
                alert = 1;
            }
        }
    }

    if(alert == 0){
        printf("\nNÚMERO INEXISTENTE\n");
    }

    return 0;
}
