#include <stdio.h>

int main(){
	int mat_A[2][3], mat_B[2][3], mat_C[2][3], i,j;
	
	for(i = 0; i < 2; i++){
		for(j = 0; j < 3; j++){
			printf("1º Matriz: Digite um numero: ");
			scanf("%d",&mat_A[i][j]);
		}
	}
	
	for(i = 0; i < 2; i++){
		for(j = 0; j < 3; j++){
			printf("2º Matriz: Digite um numero: ");
			scanf("%d",&mat_B[i][j]);
		}
	}
	
	for(i = 0; i < 2; i++){
		for(j = 0; j < 3; j++){
			mat_C[i][j] = mat_A[i][j] + mat_B[i][j];
			printf("|%d| ",mat_C[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
