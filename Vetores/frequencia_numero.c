#include <stdio.h>

int main(){
	int vet[10], i, cont_frequencia = 0, pesquisa_valor;

	for(i = 0; i < 10; i++){
		scanf("%d",&vet[i]);
	}

	printf("SEARCH = ");
	scanf("%d",&pesquisa_valor);

	for(i = 0; i < 10; i++){
		if(vet[i] == pesquisa_valor){
			cont_frequencia++;
		}
	}

	if(cont_frequencia > 0){
		printf("APARECE = %d VEZ(VEZES)\n",cont_frequencia);
	}else{
		printf("O NÚMERO NÃO APARECE NENHUMA VEZ\n");
	}
	
	return 0;
}
