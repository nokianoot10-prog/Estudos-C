#include <stdio.h>

int main(){
	int num, cont = 0; 
	
	printf("Digite um valor: ");
	scanf("%d",&num);

	for(; cont <= num; cont++){
		printf("%d, ",cont);
	}

	printf("FIM!\n");
	return 0;
}
