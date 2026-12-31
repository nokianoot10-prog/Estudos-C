#include <stdio.h>

int main()
{
	//isso lê o dado decimal
	int valor_decimal;
	
	printf("Digite o valor decimal: ");
	scanf("%d",&valor_decimal);

	//isso converte o decimal para binário
	int conversor[4];
	int i, resto = valor_decimal;

	for(i = 0; resto != 0; i++){
		conversor[i] = resto % 2;
		resto = resto / 2;
	}
	
	//Isso mostra o novo valor binário
	for(i = 3; i >= 0; i--){
		printf("|%d| ",conversor[i]);
	}

	printf("\n");

	return 0;
}
