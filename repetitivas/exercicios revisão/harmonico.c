#include <stdio.h>

int main(){
	float valor, cont, Hn = 0;

	printf("Digite uma posição da série harmônica: ");
	scanf("%f",&valor);

	for(cont = 1; cont <= valor; cont++){
		Hn += (1.0/cont);
	}
	printf("RESULTADO = %.2f\n",Hn);
	return 0;
}
