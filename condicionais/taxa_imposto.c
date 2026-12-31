/*DATA:28/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai aplicar a taxa de importação correta em um produto com base no estado digitado.*/
/*BUGS: Se o usuário digitar um estado errado, se o usuário digitar um valor negativo.*/

#include <stdio.h>
int main(){
	float valor;
	int estado;
	
	printf("Digite o valor do produto: R$");
	scanf(" %f",&valor);
	
	//Se o valor for menor que 0, desvia para o else
	if (valor >= 0){
		printf("ESTADOS:\n1-[MG]\n2-[SP]\n3-[RJ]\n4-[MS]\nDigite o número correpondente: ");
		scanf("%d",&estado);;

		switch(estado){//Calcula a aplicação do imposto
			//Mato grosso aplica 7% de imposto
			case 1:{
				float taxa = valor + (valor * 0.07);
				printf("VALOR FINAL + IMPOSTO = R$%.2f\n",taxa);
				break;
				}
			//São paulo aplica 12% de imposto
			case 2:{
				float taxa = valor + (valor * 0.12);
				printf("VALOR FINAL + IMPOSTO = R$%.2f\n",taxa);
				break;
				}
			//Rio de janeiro aplica 15% de imposto
			case 3:{
				float taxa = valor + (valor * 0.15);
				printf("VALOR FINAL + IMPOSTO = R$%.2f\n",taxa);
				break;
			}
			//Mato grosso do sul aplica 8% de imposto
			case 4:{
				float taxa = valor + (valor * 0.08);
				printf("VALOR FINAL + IMPOSTO = R$%.2f\n",taxa);
				break;
			}
			default://Resolve bug do estado incorreto
				printf("\nESTADO INCORRETO. TENTE NOVAMENTE!\n");
		}
	}
	else{
		printf("\nVALOR INVÁLIDO! TENTE NOVAMENTE!\n");
	}
	return 0;
}
