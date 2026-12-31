#include <stdio.h>

int main(){
	int num, cont = 0;

	printf("Digite um número: ");
	scanf("%d",&num);

	for(;cont <= num;cont++){
		
		if(cont % 2 == 1){
			printf("%d ",cont);
		}
	}

	return 0;
}
