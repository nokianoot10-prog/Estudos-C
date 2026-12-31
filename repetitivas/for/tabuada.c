#include <stdio.h>

int main(){
	int num, cont = 0;
	
	printf("Digite um valor: ");
	scanf("%d",&num);

	for(;cont < 11;cont++){
		printf("%d x %d = %d\n",num, cont, num * cont);
	}
}
