#include <stdio.h>

int main(){
	int valor, a = 0, b = 1, soma = 0, cont;

	printf("Digite um número: ");
	scanf("%d",&valor);
	
	for(cont = 0; cont < valor; cont++){
		printf("%d\n",soma);
		soma = a + b;
		a = b;
		b = soma;
	}

	return 0;
}
