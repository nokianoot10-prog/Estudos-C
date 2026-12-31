#include <stdio.h>

int main(){
	int num[15], cont_par = 0, cont_impar = 0, i;
	
	for(i = 0; i < 15; i++){
		scanf("%d",&num[i]);

		if(num[i] % 2 == 0){
			cont_par++;
		}else{
			cont_impar++;
		}
	}

	printf("\nPARES: \n");
	
	for(i = 0; i < 15; i++){
		if(num[i] % 2 == 0){
			printf("%d ",num[i]);
		}
	}
	
	printf("\nIMPARES: \n");

	for(i = 0; i < 15; i++){
		if(num[i] % 2 != 0){
			printf("%d ",num[i]);
		}
	}

	printf("\n\nQUANTIDADE DE PARES: %d\n",cont_par);
	printf("QUANTIDADE DE IMPARES: %d\n",cont_impar);

	return 0;
}
