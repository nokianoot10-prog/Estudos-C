/*(26/07/2026) O programa vai testar se um número qualquer é igual ou diferente de 10*/

#include <stdio.h>
int main(){
	int x;
	
	printf("Digite um número: ");
	scanf("%d",&x);
	
	if(x == 10){
		printf("O número é igual a 10!\n");
	}else{
		printf("O número não é igual a 10 :(\n");
	}

	return 0;
}
