#include <stdio.h>

int main(){
	int x;
	
	printf("Digite um número: ");
	scanf("%d",&x);

	for(;x >= 0; x--){
		printf("%d\n",x);
	}

	return 0;
}
