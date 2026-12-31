#include <stdio.h>

int main(){
	int cand1 = 0, cand2 = 0, cand3 = 0;
	int voto, cont_invalido = 0, cont_voto = 0;
	
	do
	{
		printf("Digite o número do candidato: ");
		scanf("%d",&voto);
	
		if(voto != 0){
			if(voto == 1){
				cand1++;
				cont_voto++;
			}else if(voto == 2){
				cand2++;
				cont_voto++;
			}else if(voto == 3){
				cand3++;
				cont_voto++;
			}else{
				cont_invalido++;
				cont_voto++;
			}
		}

	}while(voto != 0);

	printf("candidato 1 = %d\ncandidato 2 = %d\ncandidato3 = %d\n",cand1,cand2,cand3);

	printf("Total de votos: %d\n",cont_voto);

	if(cand1 > cand2 && cand1 > cand3){
		printf("Candidato vencedor = cand1\n");
	}else if(cand2 > cand1 && cand2 > cand3){
		printf("Candidato vencedor = cand2\n");
	}else{
		printf("Candidato vencedor = cand3\n");
	}

	printf("Votos inválidos = %d\n",cont_invalido);
	return 0;
}
