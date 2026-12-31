#include <stdio.h>

int main(){
	int vet[10], i, aux = 10;

	for(i = 0; i < 10; i++){
		aux--;
		vet[i] = aux;
		printf("%d\n",vet[i]);
	}

	return 0;
}
