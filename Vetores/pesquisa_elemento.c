#include <stdio.h>

int main(){
	int num[10], i, busca, cont_buscas = 0;

	for(i = 0; i < 10; i++){
		scanf("%d",&num[i]);
	}
	
	printf("Digite um número: ");
	scanf("%d",&busca);

	for(i = 0; i < 10; i++){
		if(num[i] == busca){
			printf("EXISTENTE NA POSIÇÃO %d\n",i);
			cont_buscas++;
		}
	}

	if(cont_buscas == 0){
		printf("INEXISTENTE\n");
	}

	return 0;
}
