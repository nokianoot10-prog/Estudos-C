/*DATA: 29/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai informar o mês com base na entrada do usuário.*/
/*BUGS: entrada negativa, entrada fora da tabela*/

#include <stdio.h>
int main(){
	int numero_mes;
	
	printf("Digite o número do mês: ");
	scanf("%d",&numero_mes);
	
	if(numero_mes > 0 && numero_mes <= 12){
		switch(numero_mes){
			case 1:
				printf("Janeiro\n");
				break;
			case 2:
				printf("Fevereiro\n");
				break;
			case 3: 
				printf("Março\n");
				break;
			case 4:
				printf("Abril\n");
				break;
			case 5:
				printf("Maio\n");
				break;
			case 6:
				printf("Junho\n");
				break;
			case 7:
				printf("Julho\n");
				break;
			case 8:
				printf("Agosto\n");
				break;
			case 9:
				printf("Setembro\n");
				break;
			case 10:
				printf("Outubro\n");
				break;
			case 11:
				printf("Novembro\n");
				break;
			default:
				printf("Dezembro\n");
		}
	}else{
		printf("MẼS INVÁLIDO/INEXISTENTE. TENTE NOVAMENTE!");
	}
	
	return 0;
}