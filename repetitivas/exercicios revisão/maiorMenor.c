#include <stdio.h>

int main(){
	int valor, cont, maior, menor;

	printf("Digite um número: ");
	scanf("%d",&valor);
	
	maior = valor;
	menor = valor;

	for(cont = 0; valor > 0; cont++){
		printf("Digite outro valor: ");
		scanf("%d",&valor);

		if(valor > maior){
			maior = valor;
		}
		if(valor < menor){
			menor = valor;
		}
	}

	if( > 0){
		printf("MAIOR VALOR = %d\n",maior);
		printf("MENOR VALOR = %d\n",menor);
	}else{
		printf("NENHUM VALOR DIGITADO.\n");
	}
	return 0;
}
