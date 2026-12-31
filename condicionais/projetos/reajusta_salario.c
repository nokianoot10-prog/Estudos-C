/*DATA: 09/08/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai receber o, salário e os anos que um funcionario trabalha na empresa e vai reajustar seu salário com base nos anos trabalhados*/
/*BUGS: anos negativos, salário negativo*/

#include <stdio.h>
int main(){
	int anos_trabalhados;
	float salario;

	printf("Digite a quantos anos você trabalha: ");
	scanf("%d",&anos_trabalhados);
	printf("Digite o seu salário atual: ");
	scanf("%f",&salario);

	if(anos_trabalhados >= 0 && salario >= 0){/*resolve: anos negativos e salario negativo*/
			if(anos_trabalhados <= 3){
				printf("AUMENTO DE 3%% = R$%.2f\n",salario + (salario * 0.03));
			}else if(anos_trabalhados <= 10){
				printf("AUMENTO DE 12.5%% = R$%.2f\n",salario + (salario * 0.125));
			}else{
				printf("AUMENTO DE 20%% = R$%.2f\n",salario + (salario * 0.20));
			}
	}else{
		printf("\nTEMPO OU SALARIO INVÁLIDOS. TENTE NOVAMENTE\n");
	}

	return 0;
}
