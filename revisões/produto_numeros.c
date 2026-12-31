#include <stdio.h>

int main(){
	int n, i, multiplicacao = 1;
	
	printf("Digite um número: ");
	scanf("%d",&n);
	
	for(i = 1; i <= n; i++){
		multiplicacao *= i;
	}
	
	printf("Resultado = %d\n",multiplicacao);
	return 0;
} 
