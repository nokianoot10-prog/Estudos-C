#include <stdio.h>

int main(){
	int valor, vMenor, vMaior, cont;
	
	printf("Digite um valor: ");
	scanf("%d",&valor);

	vMenor = valor;
	vMaior = valor;

	for(cont = 0; cont < 10; cont++){
		printf("Digite outro valor: ");
		scanf("%d",&valor);
		
		if(valor > vMaior){
			vMaior = valor;
		}
		
		if(valor < vMenor){
			vMenor = valor;
		}
	}
	printf("MENOR VALOR = %d\n",vMenor);
	printf("MAIOR VALOR = %d\n",vMaior);
	return 0;
}
