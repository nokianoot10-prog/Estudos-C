#include <stdio.h>

int main(){
	int num[8], i, soma = 0;

	for(i = 0; i < 8; i++){
		scanf("%d",&num[i]);
		soma += num[i];
	}

	printf("SOMA = %d\n",soma);
	printf("MÉDIA = %.2f\n",soma / 8.0);

	return 0;
}
