#include <stdio.h>

int main(){
	int cont = 0, a = 1, b = 1, soma, aux;

	soma = a + b;
	printf("%d ",soma);

	for(;cont < 10; cont++){
		a = b;
		b = soma;
		soma = a + b;
		printf("%d ",soma);
	}
	
	return 0;
}
