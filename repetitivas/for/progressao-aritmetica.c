#include <stdio.h>

int main(){
	int termo1, razao, cont = 1, PA, somaPA = 0;

	printf("Digite o primeiro termo da PA: ");
	scanf("%d",&termo1);
	printf("Digite a razão da PA: ");
	scanf("%d",&razao);
	
	printf("TERMOS DA PA:\n");

	for(;cont <= 10; cont++){
		PA = termo1 + (cont - 1) * razao;
		printf("%d ",PA);
		somaPA += PA;
	}
	printf("\nSOMA DOS TERMOS DA PA = %d\n",somaPA);
	
	return 0;
}
