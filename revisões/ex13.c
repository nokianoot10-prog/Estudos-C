#include <stdio.h>

int main(){
	int num, num2, cont, cont2;

	printf("Digite um número: ");
	scanf("%d",&num);
	printf("Digite outro número: ");
	scanf("%d",&num2);

	for(cont = num; cont <= num2; cont++){
		for(cont2 = 1; cont2 <= 10; cont2++){
			printf("%d x %d = %d\n",cont2,cont,cont2*cont);
		}
		printf("\n");
	}

	return 0;
}
