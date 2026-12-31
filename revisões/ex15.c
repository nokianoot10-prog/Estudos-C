#include <stdio.h>

int main(){
	int num, cont, a = 0, b = 1;
	int soma = 0;

	scanf("%d",&num);

	for(cont = 0; cont < num; cont++){	
		printf("%d ",a);
		soma = a + b;
		a = b;
		b = soma;
	}
	
	return 0;
}
