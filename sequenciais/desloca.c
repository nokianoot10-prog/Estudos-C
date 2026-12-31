/*(26/07/2026)O programa vai multiplicar e dividir qualquer número usando operadores de deslocamento de bits*/


#include <stdio.h>
int main(){
	int x;
	
	printf("Digite um número: ");
	scanf("%d",&x);
	
	printf("MULTIPLICAÇÃO DE %d POR 2 = %d\nA DIVISÃO DE %d POR 2 = %d\n",x,x<<1,x,x>>1);
  
  return 0;
}
