#include <stdio.h>

int main(){
	int num;
	int num_maior, num_menor;
	int cont, soma_media = 0;
	int cont_par = 0, cont_impar = 0;

	num_menor = 1;
	num_maior = -1;

	for(cont = 0; cont < 5; cont++){
		scanf("%d",&num);

		if(num > num_maior){
			num_maior = num;
		}

		if(num < num_menor){
			num_menor = num;
		}

		soma_media += num;

		if(num % 2 == 0){
			cont_par++;
		}else{
			cont_impar++;
		}

	}

	printf("MAIOR NÚMERO = %d\n",num_maior);
	printf("MENOR NÚMERO = %d\n",num_menor);
	
	if(cont > 0){
		printf("MÉDIA DOS NÚMEROS: %.2f\n",soma_media / 5.0);
	}else{
		printf("Valores inválidos\n");
	}
	
	printf("QUANTIDADE DE PARES: %d\n",cont_par);
	printf("QUANTIDADE DE IMPARES: %d\n",cont_impar);

	return 0;
}
