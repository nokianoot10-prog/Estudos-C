/*(25/07/2026)O programa vai calcular a hipotenusa de um triângulo*/

#include <stdio.h>
#include <math.h>

int main(){
	float a,b;
	
	printf("Digite o cateto a: ");
	scanf("%f",&a);
	printf("Digite o cateto b: ");
	scanf("%f",&b);
	
	printf("A hipotenusa de %.1f e %.1f = %.2f\n",a,b,sqrt((pow(a,2.0) + pow(b,2.0))));
	
	return 0;
}
