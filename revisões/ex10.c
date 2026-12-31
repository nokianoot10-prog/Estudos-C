#include <stdio.h>

int main(){
	int x, cont, div = 0;
	scanf("%d",&x);

	for(cont = 1;cont <= x;cont++){
		if(x % cont == 0){
			div += 1;
		}
	}
	
	div > 2 ? printf("Não é primo\n") : printf("É primo\n");

	return 0;
}
