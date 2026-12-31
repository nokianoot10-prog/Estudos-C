/*(25/07/2026)O programa vai reverter os dígitos de qualquer número!*/

#include <stdio.h>
int main(){
	int a,b,c,d;
	
	printf("Digite um inteiro de 3 dígitos:");
	scanf("%d",&a);
	
	b = a % 10; // unidade
	c = (a / 10) % 10; //dezena
	d = (a / 100) % 10; //centena
	
    printf("Dígito comum %d\nDígito invertido! = %d%d%d\n",a,b,c,d); 	
	
	return 0;
}
