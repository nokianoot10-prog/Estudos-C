#include <stdio.h>

int main(){
    int mat[3][4], sent = -1, sent2 = -1;
    int i,j, menor_valor = 0, maior_valor = 0;

    //Preenchendo o vetor
    for(i = 0; i < 3; i++){
        for(j = 0; j < 4; j++){
            printf("Digite um número para a linha %d e coluna %d: ",i,j);
            scanf("%d",&mat[i][j]);
        }
    }

    //Encontrando o menor e o maior valor
    for(i = 0; i < 3; i++){
        for(j = 0; j < 4; j++){
            //Encontrando o maior
            if(sent2 == -1){
                maior_valor = mat[i][j];
                sent2 = 0;
            }else if(mat[i][j] > maior_valor){
                maior_valor = mat[i][j];
            }

            //Encontrando o menor
            if(sent == -1){
                menor_valor = mat[i][j];
                sent = 0;
            }else if(mat[i][j] < menor_valor){
                menor_valor = mat[i][j];
            }
        }
    }
    
    //Mostra maior e menor valor
    printf("\nMAIOR VALOR = %d\n",maior_valor);
    printf("\nMENOR VALOR = %d\n",menor_valor);
    
    //Busca coordenadas do maior e menor
    for(i = 0; i < 3; i++){
        for(j = 0; j < 4; j++){
            //Encontra coordenada do maior
            if(mat[i][j] == maior_valor){
                printf("\nMAIOR VALOR PRESENTE NA LINHA %d E COLUNA %d\n",i,j);
            }

            if(mat[i][j] == menor_valor){
                printf("\nMENOR VALOR PRESENTE NA LINHA %d E COLUNA %d\n",i,j);
            }
        }
    }

    return 0;
}
