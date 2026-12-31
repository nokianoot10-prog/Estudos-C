/*DATA: 04/08/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: É um jogo de joken-po!!*/
/*BUGS/O QUE FALTA: 
 * 1- Número fora da tabela [x]
 * 2- Negativos na tabela [x]
 * 3- Montagem de sistema de jogo [x]
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
	int mao1, mao2;
	srand(time(0));

	printf("\n---JOKEN-PO!---\n[0] Pedra\n[1] Papel\n[2] Tesoura\n\n");
	scanf("%d",&mao1);
	mao2 = rand() % 3;

	/*Resolve bug dos negativos e números fora da tabela*/
	if(mao1 >= 0 && mao1 <= 2){
		if(mao1 == mao2){//caso empate
			printf("\nEMPATE\n");
		//caso pedra mate tesoura
		}else if(mao1 == 0 && mao2 == 2){
			printf("\nMAO1 JOGOU = PEDRA\nMAO2 JOGOU = TESOURA\nVocê ganhou!\n\n");
		//caso papel mate pedra
		}else if(mao1 == 1 && mao2 == 0){
			printf("\nMAO1 JOGOU = PAPEL\nMAO2 JOGOU = PEDRA\nVocê ganhou!\n\n");
		//caso tesoura mate papel
		}else if(mao1 == 2 && mao2 == 1){
			printf("\nMAO1 JOGOU TESOURA\nMAO2 JOGOU = PAPEL\nVocê ganhou!\n\n");
		//caso mao2 jogue papel e mao1 pedra
		}else if(mao2 == 1 && mao1 == 0){
			printf("MAO1 JOGOU = PEDRA\nMAO2 JOGOU = PAPEL\nVocê perdeu!\n\n");
		//caso mao2 jogue tesoura e mao1 jogue papel
		}else if(mao2 == 2 && mao1 == 1){
			printf("MAO1 JOGOU PAPEL\nMAO2 JOGOU TESOURA\nVocê perdeu!\n\n");
		//caso mao2 jogue pedra e mao1 jogue tesoura
		}else if(mao2 == 0 && mao1 == 2){
			printf("MAO1 JOGOU TESOURA\nMAO2 JOGOU PEDRA\nVocê perdeu!\n\n");
		}
	}else{
		printf("\nJogada inválida! Tente novamente!\n");
	}
	
	return 0;
}
