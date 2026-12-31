#include <stdio.h>

int main(){
    int mat[3][3];
    int i,j, soma = 0;
    int vet_armazena_resultL[3], vet_armazena_resultC[3];

    //Leitura da matriz 3x3
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
           printf("Digite o valor da %d linha e da %d coluna: ",i+1,j+1);
           scanf("%d",&mat[i][j]);
        }
    }   


    //Somando as linhas
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            soma += mat[i][j];
        }  
        vet_armazena_resultL[i] = soma;
        soma = 0;
    }

    //Somando colunas
    for(j = 0; j < 3; j++){
       for(i = 0; i < 3; i++){
          soma += mat[i][j];
       }
       vet_armazena_resultC[j] = soma;
       soma = 0;
    }

    //Mostrar soma de cada linha
    printf("\nResultado da soma de cada linha: \n");
    for(i = 0; i < 3; i++){
        printf("Soma da %d linha = %d\n",i+1,vet_armazena_resultL[i]);
    }

    //Mostrar soma de cada coluna
    printf("\nResultado da soma de cada coluna: \n");
    for(i = 0; i < 3; i++){
        printf("Soma da %d coluna = %d\n",i+1,vet_armazena_resultC[i]);
    }

    return 0;
}
