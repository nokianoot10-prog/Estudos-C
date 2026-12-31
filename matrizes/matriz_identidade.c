#include <stdio.h>

int main(){
	int mat[5][5];
	int i,j;
	
	//Preenchimento da matriz
	for(i = 0; i < 5; i++){
		for(j = 0; j < 5; j++){
			//Coluna e linha igual preenche 1 senão preenche 0
			if(i == j){
				mat[i][j] = 1;
			}else{
				mat[i][j] = 0;
			}
			
		}
	}
	
	//Saída da matriz
	for(i = 0; i < 5; i++){
		for(j = 0; j < 5; j++){
			printf("|%d| ",mat[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
