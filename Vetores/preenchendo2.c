#include <stdio.h>

int main(){
	int i, vet[10], s = 0;

	for(i = 0; i < 10; i++){
		vet[i] = 0;
		vet[i] += 5;
		printf("%d\n",vet[i]);
	}

	return 0;
}
