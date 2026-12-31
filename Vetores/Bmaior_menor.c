#include <stdio.h>

int main(){
	int num[10], i, maior = 0, menor = 0;

	scanf("%d",&num[0]);
	
	maior = num[0];
	menor = num[0];

	for(i = 1; i < 10; i++){
		scanf("%d",&num[i]);

		if(num[i] > maior){
			maior = num[i];
		}

		if(num[i] < menor){
			menor = num[i];
		}
	}

	printf("MAIOR = %d\n",maior);
	printf("MENOR = %d\n",menor);

	return 0;

}
