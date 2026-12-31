/*DATA: 09/08/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa lê as 2 notas de um aluno e calcula a media. Em seguida, classifica a media em reprovado, recuperação ou aprovado.*/
/*BUGS: notas negativas*/

#include <stdio.h>
int main(){
	float nota1, nota2, media;

	printf("Digite a primeira nota: ");
	scanf("%f",&nota1);
	printf("Digite a segunda nota: ");
	scanf("%f",&nota2);
	
	if(nota1 > 0 && nota2 > 0){//Corrige bug das notas negativas 
		media = (nota1 + nota2) / 2;//Calcula media

		if (media <= 4.9){//Classifica media
			printf("MEDIA = %.1f\nREPROVADO\n",media);
		}else if(media <= 6.9){
			printf("MEDIA = %.1f\nRECUPERAÇÃO\n",media);
		}else{
			printf("MEDIA = %.1f\nAPROVADO\n",media);
		}
	}else{
		printf("\nNOTA OU NOTAS INVÁLIDAS. TENTE NOVAMENTE!\n");
	}
	
	return 0;
}
