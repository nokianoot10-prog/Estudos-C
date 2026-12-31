#include <stdio.h>

int main(){
	int valor, cont;
	float soma = 0;

	for(cont = 0; cont < 10; cont++){
		printf("Digite um valor: ");
		scanf("%d",&valor);
		soma += valor;
	}
	printf("A média de todos os valores é %.2f\n",(soma/10));
	return 0;
}
