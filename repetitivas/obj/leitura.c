#include <stdio.h>

int main(){
	int numero, cont = 0;
	printf("Digite um número positivo: ");
	scanf("%d",&numero);

	while(cont <= numero){
		printf("%d\n",cont);
		cont += 1;
	}

	return 0;
}
