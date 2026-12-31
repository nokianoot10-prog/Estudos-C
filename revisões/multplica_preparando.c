#include <stdio.h>

int main(){
	int mat[3][3]; 
	int i,j, k = 0, aux[9], armazena_multi = 0;
	
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			printf("Digite um número: ");
			scanf("%d",&mat[i][j]);
			aux[k] = mat[i][j];
			k++;
		}
	}
	
	k = 0;
	for(j = 0; j < 3; j++){
		for(i = 0; i < 3; i++){
			armazena_multi += aux[k] * mat[i][j];
			k++; 
		}
		printf("|%d|\n",armazena_multi);
		armazena_multi = 0;
	}
	
	return 0;
}
