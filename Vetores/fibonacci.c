#include <stdio.h>

int main(){
	int i, a = 0, b = 1, s = 0, vet[15];

	s = a + b;
	for(i = 0; i <= 15; i++){
		vet[i] = s;
		printf("[%d]\n",vet[i]);
		s = a + b;
		a = b;
		b = s;
	}
	return 0;
}
