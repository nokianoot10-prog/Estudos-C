/*(26/07/2026)O programa vai mostrar o complemento de qualquer número*/

#include <stdio.h>
int main(){
	int x;
	
	printf("Digite um número: ");
	scanf("%d",&x);
	
	printf("~%d = %d\n",x,~x);
	return 0;
}
