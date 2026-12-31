#include <stdio.h>

int main(){
	int idade, contIdades = 0, maior21 = 0;
	char flag;
	float somaIdades;

	do{
		printf("Digite a sua idade: ");
		scanf("%d",&idade);
		
		if(idade > 21){
			maior21 += 1;	
		}

		somaIdades += idade;
		contIdades += 1;

		printf("Deseja continuar? [S/N]: ");
		scanf(" %c",&flag);

	}while(flag == 'S');

	printf("Idades digitadas: %d\n",contIdades);
	printf("Média das idades: %.1f\n",somaIdades / contIdades);
	printf("Pessoas com mais de 21 anos: %d\n",maior21);

	return 0;
}
