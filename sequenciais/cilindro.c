/*(25/07/2026)O programa vai calcular o volume de um cilindro*/

#include <stdio.h>
#define PI 3.141592

int main(){
	float altura, raio;
	printf("Digite a altura do cilindro: ");
	scanf("%f",&altura);
	printf("Digite o raio do cilindro: ");
	scanf("%f",&raio);
	printf("O volume do cilindro será = %.1f\n",PI*(raio*raio)*altura);
	return 0;
}
