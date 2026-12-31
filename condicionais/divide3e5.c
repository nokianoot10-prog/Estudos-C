/*DATA: 29/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai ler um número e dizer se é divisível por 3 e 5 mas não pelos 2*/
/*BUGS: */

#include <stdio.h>
int main(){
	int x;
	
	printf("Digite um número: ");
	scanf("%d",&x);
	
	if(x % 3 == 0 && x % 5 == 0){
		printf("%d é divisível pelos dois simultaneamente\n",x);
	}else{
		printf("%d não é divisível pelos dois simultaneamente\n",x);
	}
	
	return 0;
}