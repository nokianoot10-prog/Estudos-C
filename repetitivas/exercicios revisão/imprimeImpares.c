#include <stdio.h>

int main(){
	int numero, cont = 0;
	printf("Digite um número: ");
	scanf("%d",&numero);

	for(;cont <= numero;cont++){
		if(cont % 2 == 1){
			printf("%d\n",cont);
		}
	}

	return 0;
}
