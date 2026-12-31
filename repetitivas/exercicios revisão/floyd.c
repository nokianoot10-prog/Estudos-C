#include <stdio.h>

int main(){
	int valor, i, j, n = 1;

	printf("Digite um valor: ");
	scanf("%d",&valor);

	for(i = 0; i < valor; i++){//Quantidade de linhas
		for(j = 0; j <= i; j++){
			printf("%d ",n);
			n++;
		}
		printf("\n");
	}

	return 0;
}
