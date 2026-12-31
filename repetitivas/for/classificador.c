#include <stdio.h>
/*contPH = conta peso dos homens*/
int main(){
	int cont = 0, contF = 0, contPH = 0;
	float	peso, aux = 0, somaPF = 0, maiorPH = 0;
	char sexo;

	for(;cont < 8;cont++){
		printf("Digite o seu sexo [M/F]: ");
		scanf(" %c",&sexo);
		printf("DIgite o seu peso: ");
		scanf("%f",&peso);
	
		if(sexo == 'F'){
			contF += 1;
			somaPF += peso;	
		}

		if(sexo == 'M' && peso >= 100){
			contPH += 1;
		}

		if(sexo == 'M' && peso > aux){
			maiorPH = peso;
			aux = peso;
		}

	}

	printf("Quantidade de mulheres cadastradas = %d\n",contF);
	printf("Quantidade de homens que pesam mais de 100kg = %d\n",contPH);
	if(somaPF > 0){
		printf("Média do peso entre as mulheres = %.1f\n",somaPF / 8);
	}else{
		printf("Sem idades para somar!");
	}
	printf("Maior peso entre os homens = %.1f\n",maiorPH);
	return 0;
}
