#include <stdio.h>

int main(){
	int vet_1[5], vet_2[5], soma_vet[5], acumula = 0;
	int i;

	for(i = 0; i < 5; i++){
		scanf("%d",&vet_1[i]);
	}

	for(i = 0; i < 5; i++){
		scanf("%d",&vet_2[i]);
	}

	for(i = 0; i < 5; i++){
		soma_vet[i] = vet_1[i] + vet_2[i];
		acumula += soma_vet[i];
	}

	printf("RESULTADO = %d\n",acumula);

	return 0;
}
