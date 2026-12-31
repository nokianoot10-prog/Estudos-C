#include <stdio.h>

int main(){
    int mat[4][4];
    int i,j,produto = 1;
    
    //Lendo a matriz
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("Digite um número: ");
            scanf("%d",&mat[i][j]);
        }
    }
   
    //Mostrando a diagonal secundária
    i = 0;
    for(j = 3; j >= 0; j--){
        printf("|%d| ",mat[i][j]);
        produto *= mat[i][j];
        i++;
    }
    
    printf("\nPRODUTO DA SEGUNDA DIAGONAL = %d\n",produto);

    return 0;
}
