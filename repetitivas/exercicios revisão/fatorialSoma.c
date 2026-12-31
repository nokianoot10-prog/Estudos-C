#include <stdio.h>

int main(){
	float valor, F = 1.0, S = 0.0, i, j;

	printf("Digite um valor: ");
	scanf("%f",&valor);
	
	for(j = 1; j <= valor; j++){//índice
		for(i = j; i >= j; i--){//faz fatorial
			F *= i;
		}
		S += 1.0	/ F;
	}

	printf("RESULTADO = %.2f\n",S);
	return 0;
}
