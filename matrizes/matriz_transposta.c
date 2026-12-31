#include <stdio.h>

int main(){
	int mat[2][3];
	int mat2[3][2];
	int i,j;
	
	//Preenchendo a matriz
	for(i = 0; i < 2; i++){
		for(j = 0; j < 3; j++){
			printf("Digite um valor para a linha %d e coluna %d: ",i+1,j+1);
			scanf("%d",&mat[i][j]);
		}
	}
	
	//Mostrando a primeira matriz
	printf("\nMATRIZ ORIGINAL: \n\n");
	for(i = 0; i < 2; i++){
		for(j = 0; j < 3; j++){
			printf("|%d| ",mat[i][j]);
		}
		printf("\n");
	}
	
	//Transferindo os valores da matriz
	
	for(j = 0; j < 2; j++){
		for(i = 0; i < 3; i++){
			mat2[i][j] = mat[j][i];
		}
	}
	
	//Mostrando a matriz transposta
	printf("\nMATRIZ TRANSPOSTA: \n\n");
	for(i = 0; i < 3; i++){
		for(j = 0; j < 2; j++){
			printf("|%d| ",mat2[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
