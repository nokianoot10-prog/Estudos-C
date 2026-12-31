/*25/07/2026 O programa vai ler a cotação do dólar e o valor em reais e mostrar o valor convertido*/

#include <stdio.h>
int main(){
	float real, Cdolar;
	printf("Digite o valor em real: R$");
	scanf("%f",&real);
	printf("Digite a cotação do dólar: ");
	scanf("%f",&Cdolar);
	printf("O valor R$%.2f convertido para dólar = $%.2f\n",real, (real/Cdolar));
	return 0;
}
