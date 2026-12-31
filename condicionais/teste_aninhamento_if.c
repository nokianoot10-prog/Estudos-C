/*(26/07/2026) O programa vai testar se um número qualquer é maior, menor ou igual a 10*/

#include <stdio.h>

int main(){
	int x;
	
	printf("Digite um número: ");
	scanf("%d",&x);
	
	if(x == 10){ //testa se x é igual a 10
		printf("%d é igual a 10!\n",x);
	}else{//se não, testa se x é maior que 10
		if(x > 10){
			printf("%d é maior que 10!\n",x);
		}else{//se não, x vai ser menor que 10
			printf("%d é menor que 10!\n",x);	
		}
	}

	return 0;
}
