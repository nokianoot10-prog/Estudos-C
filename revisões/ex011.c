#include <stdio.h>

int main(){
	int mat[3][3], aux[9], aux2[9];
	int i,j,k = 0, multi[9]; 
	
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			printf("Digite um número: ");
			scanf("%d",&mat[i][j]);
			aux[k] = mat[i][j];//Armazena os valores 
			k++;
		}
	}
	
	k = 0;
	for(j = 0; j < 3; j++){
		for(i = 0; i < 3; i++){
			aux2[k] = aux[k] + mat[i][j]; 
			k++;
		}
	}
	
	for(i = 0; i < 9; i++){
		multi[i] = aux2[i] * aux2[i+1];
	}
	
	k = 0;
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			mat[i][j] = multi[k];
			k++;
			printf("|%d| ",mat[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
