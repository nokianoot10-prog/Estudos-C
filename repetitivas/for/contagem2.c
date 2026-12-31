#include <stdio.h>

int main(){
	int cont = 0, num = 100;

	for(;cont < 11;cont++){
		printf("%d ",num);
		num -= 10;
	}
	printf("Acabou!\n");

	return 0;
}
