/*(25/07/2026)O programa vai ler um ângulo em graus e converter em radianos.*/

#include <stdio.h>
#define PI 3.141592

int main(){
	float graus;
	printf("Digite o ângulo em graus: º");
	scanf("%f",&graus);
	printf("O ÂNGULO DE %.3fº CONVERTIDO EM RADIANOS É = %.6frad\n",graus, graus*(PI/180.0));
	
	return 0;
}
