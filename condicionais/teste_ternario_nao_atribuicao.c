/*DATA DO CÓDIGO: 27/07/2026*/
/*DESCRIÇAÕ DO CÓDIGO: O código vai mostrar que as expressões do ternário não vão se limitar apenas à atribuições.*/

#include <stdio.h>
#define x 10 
int main(){
	int y;
	
	printf("Digite um número: ");
	scanf("%d",&y);
	
	(y == 10) ? printf("%d é igual a 10!\n",y) : printf("%d não é igual a 10 :(\n",y);


	return 0;
}
