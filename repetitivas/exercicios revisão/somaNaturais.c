#include <stdio.h>

int main(){
	int cont, soma = 0;

	for(cont = 0; cont < 1000; cont++){
		if(cont % 3 == 0 || cont % 5 == 0){
			soma += cont;
		}
	}

	printf("A soma de todos os divisores de 5 e 3 abaixo de 1000 = %d\n",soma);
	return 0;
}
