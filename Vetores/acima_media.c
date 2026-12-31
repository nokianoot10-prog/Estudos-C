#include <stdio.h>

int main(){
	int num[10], i, soma = 0;
	float media = 0;

	for(i = 0; i < 10; i++){
		scanf("%d",&num[i]);
		soma += num[i];
	}

	media = soma / 10.0;
	printf("MEDIA = %.2f\n",media);

	printf("\nNÚMEROS MAIORES QUE A MÉDIA: \n\n");

	for(i = 0; i < 10; i++){
		if(num[i] > media){
			printf("%d ",num[i]);
		}
	}

	return 0;
}
