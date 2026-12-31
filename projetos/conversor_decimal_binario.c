//Este é um programa que converte números decimais (Isto é, números que utilizamos no dia a dia) para o sistema binário.

#include <stdio.h>

int main()
{
	//isso lê o dado decimal
	int valor_decimal;
	
	printf("Digite o valor decimal: ");
	scanf("%d",&valor_decimal);

	//isso converte o decimal para binário
	int conversor[16];
	int i, lim_numeros = 0, resto = valor_decimal;
	
	for(i = 0; i < 16; i++){
		conversor[i] = 0;
	}

	for(i = 0; resto != 0; i++){
		conversor[i] = resto % 2;
		resto = resto / 2;
		lim_numeros++;
	}
	
	//Isso mostra o novo valor binário
	for(i = lim_numeros - 1; i >= 0; i--){
		printf("|%d| ",conversor[i]);
	}

	printf("\n");

	return 0;
}
