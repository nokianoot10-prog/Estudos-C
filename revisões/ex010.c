#include <stdio.h>

int main(){
	int mat[3][3],i,j,soma = 0;
	
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			printf("Digite um número: ");
			scanf("%d",&mat[i][j]);
		}
	}
	
	//Soma diagonal principal
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			if(i == j){
				soma += mat[i][j];
			}
		}
	}
	
	printf("Soma da diagonal principal: %d\n",soma);
	soma = 0;
	
	//Soma diagonal secundária
	for(i = 0; i <= 2; i++){
		for(j = 2; j >= 0; j--){
			if(i + j == 2){
				soma += mat[i][j];
			}
		}
	}
	
	printf("Soma da diagonal secundária: %d\n",soma);
	
	return 0;
}
