/*ESTUDOS: Demonstração do for.*/

#include <stdio.h>
int main(){
	int a,b,c;

	printf("Digite o valor de a: ");
	scanf("%d",&a);
	printf("Digite o valor de b: ");
	scanf("%d",&b);

	for (c = a; c <= b; c++){/*a é referência para o incremento*/
		printf("%d \n",c);
	}

	return 0;
}
