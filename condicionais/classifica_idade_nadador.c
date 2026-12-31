/*DATA: 28/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai classificar a categoria do nadador com base em sua idade.*/
/*BUGS: Idade negativa, idade menor que 5*/

#include <stdio.h>
int main(){
   int idade;

   printf("Digite a sua idade: ");
   scanf("%d",&idade);
	
	if(idade >= 5){
		if(idade <= 7){//Teste de idade infantil A (5 até 7 anos)
			printf("Infantil A\n");
		}else if(idade <= 10){//Teste de idade infantil B (8 até 10 anos)
			printf("Infantil B\n");
		}else if(idade <= 13){//Teste de idade juvenil A (11 até 13 anos)
			printf("Juvenil A\n");	
		}else if(idade <= 17){//Teste de idade juvenil B (14 até 17 anos)
			printf("Juvenil B\n");
		}else{//Teste de idade sênior (mais de 18 anos)
			printf("Sênior\n");
		}
	}else{
		printf("\nIdade inválida! Tente novamente.\n");
	}
   return 0;
}
