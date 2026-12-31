#include <stdio.h>

int main(){
	int valor, cont, aux = 0;
	
	for(cont = 0; cont < 10; cont++){
		printf("Digite um valor: ");
		scanf("%d",&valor);
		aux += valor;
	}
	
	printf("RESULTADO = %d\n",aux);
	return 0;
}
