#include <stdio.h>

int main(){
	int saque, resto;

	printf("||CAIXA ELETRÔNICO||\n\n");
	printf("Digite um valor para sacar: ");
	scanf("%d",&saque);
	
	printf("Notas de 100: %d\n",saque / 100);
	resto = saque % 100;
	printf("Notas de 50: %d\n",resto / 50);
	resto = resto % 50;
	printf("Notas de 20: %d\n",resto / 20);
	resto = resto % 20;
	printf("Notas de 10: %d\n",resto / 10);
	resto = resto % 10;
	printf("Notas de 5: %d\n",resto / 5);
	resto = resto % 5;
	printf("notas de 2: %d\n",resto / 2);



	return 0;
}
