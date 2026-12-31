/*DATA: 27/07/2026*/
/*DESCRIÇÃO: O programa vai mostrar o uso do switch sem o brake e fazer aparecer uma sequência de números em ordem decrescente.*/

#include <stdio.h>
int main(){
	int num;
	
	printf("Digite um número inteiro: ");
	scanf("%d",&num);

	switch(num){
		case 9:
			printf("nove\n");
		case 8:
			printf("oito\n");
		case 7:
			printf("sete\n");
		case 6:
			printf("seis\n");
		case 5:
			printf("cinco\n");
		case 4:
			printf("quatro\n");
		case 3:
			printf("três\n");
		case 2:
			printf("dois\n");
		case 1:
			printf("um\n");
		case 0:
			printf("zero\n");
	}

	return 0;
}
