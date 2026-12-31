#include <stdio.h>

int main(){
	int valor, cont, vMaior = 0, vMenor = -1;

	for(cont = 0; cont < 10; cont++){
		printf("Digite um valor: ");
		scanf("%d",&valor);

		if(valor > vMaior){//Para maior valor
			vMaior = valor;
		}

		if(vMenor < 0){//Para menor valor
			vMenor = valor;	
		}else if(valor < vMenor){
			vMenor = valor;
		}
	}
	
	printf("MAIOR VALOR = %d\n",vMaior);
	printf("MENOR VALOR = %d\n",vMenor);
	
	return 0;
}
