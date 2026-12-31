#include <stdio.h>

int main(){
	int valor, cont, soma = 0;

	printf("Digite um número: ");
	scanf("%d",&valor);

	for(cont = 1; cont < valor; cont++){
		if(valor % cont == 0){
			soma += cont;
		}
	}
	
	printf("RESULTADO DA SOMA DE TODOS OS DIVISORES: %d\n",soma);
	return 0;
}
