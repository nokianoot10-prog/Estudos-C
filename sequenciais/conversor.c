/*(25/07/2026)O programa vai converter temperaturas em celcius para fahreinheit*/
#include <stdio.h>
int main(){
	float celcius;
	printf("Digite a temperatura em ºcelcius: ");
	scanf("%f",&celcius);
	printf("A temperatura %.1f ºC convertida para Fahrenheit =  %.1fF\n",celcius, celcius*(9.0/5.0) + 32);
	return 0;
}
