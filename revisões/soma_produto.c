#include <stdio.h>

int main(){
	int n, i, soma = 0;
	
	for(i = 1; i <= 5; i++){
		printf("Digite um número: ");
		scanf("%d",&n);
		
		soma += n * i;
	}
	
	printf("Resultado = %d\n",soma);
	return 0;
}
