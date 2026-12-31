#include <stdio.h>

int main(){
	int cont = 0, num = 0;

	do{
		num += 3;
		printf("%d ",num);
		cont += 1;
	}while(cont < 10);
	
	printf("Acabou!\n");
	return 0;
}
