#include <stdio.h>

int main(){
	int valor, cont;

	printf("Digite um número: ");
	scanf("%d",&valor);
	
	printf("\nCalculando divisores...\n");
	for(cont = 1; cont <= valor; cont++){
		if(valor % cont == 0){
			printf("%d\n",cont);
		}
	}

	return 0;
}
