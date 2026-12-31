/*DATA: 27/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai pedir um número e vai dizer se ele é par ou impar.*/
/*BUGS CORRIGIDOS: Caso o número for negativo*/

#include <stdio.h>
int main(){
	int x;

	printf("Digite um número: ");
	scanf("%d",&x);

	if(x % 2 == 0){/*Testa se o resto da divisão vai ser igual a 0*/
		printf("%d é par\n",x);
	}
	else{/*Como o resto é diferente de 0, logo será impar*/
		printf("%d é impar\n",x);
	}

	return 0;
}
