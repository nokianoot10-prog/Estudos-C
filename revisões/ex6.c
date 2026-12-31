#include <stdio.h>

int main(){
	int x,y,i,j,soma = 0;
	
	printf("Digite o primeiro número: ");
	scanf("%d",&x);
	printf("Digite outro número: ");
	scanf("%d",&y);
	
	for(i = x; i <= y; i++){
		for(j = 1; j <= 5; j++){
			soma += i * j;
		}
	}
	
	printf("Resultado total = %d\n",soma);
	
	return 0;
}
