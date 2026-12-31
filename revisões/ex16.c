#include <stdio.h>

int main(){
	int num = 0, cont, soma = 0;

	scanf("%d",&num);

	for(cont = 1; cont < num; cont++){
		if(num % cont == 0){
			soma += cont;
		}
	}

	if(soma == num && soma > 0){
		printf("NÚMERO PERFEITO\n");
	}else{
		printf("NÃO É PERFEITO\n");
	}

	return 0;
}
