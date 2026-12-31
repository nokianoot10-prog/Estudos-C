#include <stdio.h>

int main(){
	int num[10], i, maior = 0, menor = 0;

	for(i = 0; i < 10; i++){
		scanf("%d",&num[i]);

		if(i == 0){
			maior = num[i];
		}else if(num[i] > maior){
			maior = num[i];
		}

		if(i == 0){
			menor = num[i];
		}else if(num[i] < menor){
			menor = num[i];
		}
	}

	printf("MAIOR = %d\n",maior);
	printf("MENOR = %d\n",menor);

	return 0;


