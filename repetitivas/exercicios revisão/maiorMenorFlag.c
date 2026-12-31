#include <stdio.h>

int main(){
	int valor, cont, maior, menor;

	printf("Digite um valor: ");
	scanf("%d",&valor);
	
	maior = valor;
	menor = valor;

	for(cont = 0; valor > 0; cont++){
		printf("Digite outro valor: ");
		scanf("%d",&valor);

		if(valor > maior && valor > 0){
			maior = valor;
		}
		if(valor < menor && valor > 0){
			menor = valor;
		}
	}
	printf("MENOR VALOR = %d\n",menor);
	printf("MAIOR VALOR = %d\n",maior);
	return 0;
}
