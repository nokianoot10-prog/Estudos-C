#include <stdio.h>

int main(){
	int n, i, soma = 0;
	
	for(i = 1; i <= 10; i++){
		printf("Digite um número: ");
		scanf("%d",&n);
		
		if(n % 2 == 0){
			soma += n;
		}
	}
	
	printf("Resultado = %d\n",soma);
	
	return 0;
}
