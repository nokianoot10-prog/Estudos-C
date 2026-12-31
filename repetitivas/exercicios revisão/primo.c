#include <stdio.h>

int main(){
	int valor, cont, divi = 0;

	printf("Digite um valor: ");
	scanf("%d",&valor);

	if(valor > 0){
		for(cont = 1; cont <= valor; cont++){
			if(valor % cont == 0){
				divi++;
			}
		}

		if(divi <= 2){
		    printf("É primo\n");
		 }else{
			 printf("Não é primo\n");
		}

	}else{
		printf("Valor inválido\n");
	}
	return 0;
}
