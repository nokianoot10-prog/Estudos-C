#include <stdio.h>

int main(){
	int cont = 0, aux = 0;
	
	for(; cont < 9; cont++){
		printf("%d ",aux);
		aux += 5;
	}
	printf("Acabou!\n");
	return 0;
}
