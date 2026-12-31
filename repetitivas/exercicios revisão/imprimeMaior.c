#include <stdio.h>

int main(){
	int n1, n2, i, maior = 0, contM = 0;

	printf("Digite a quantidade de números a serem lidos: ");
	scanf("%d",&n1);

	for(i = 0; i < n1; i++){
		printf("Digite um valor: ");
		scanf("%d",&n2);

		if(n2 > maior){
			maior = n2;
		}
		if(n2 == maior){
			contM++;
		}
	}
	
	printf("Maior número: %d\n",maior);
	printf("Quantidade de vezes que esse número foi lido: %d\n",contM);
	return 0;
}
