#include <stdio.h>

int main(){
	int cont, somaPares = 0;

	for(cont = 0; cont <= 50; cont += 2){
			somaPares += cont;
	}

	printf("A soma de todos os pares de 0 a 50 = %d\n",somaPares);
	return 0;
}
