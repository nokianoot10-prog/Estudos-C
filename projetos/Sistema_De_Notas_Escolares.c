#include <stdio.h>

int main(){
	float nota[10];
	float soma_vet = 0.0, maior_nota = -1.0, menor_nota = -1.0;
	int cont_aprovados = 0, i;
	float media_turma;

	//Leitura das notas
	printf("----------------------------------\n");
	printf("	|SISTEMA DE NOTAS| \n");
	printf("----------------------------------\n");
	printf("Digite as notas dos alunos: ");
	
	//Repetição para analisar notas
	for(i = 0; i < 10; i++){
		scanf("%f",&nota[i]);
		
		//Verifica se a nota esta no limite = 10
		if(nota[i] >= 0.0 && nota[i] <= 10.0){
			
			//Comparador de notas
			if(nota[i] > maior_nota){
				maior_nota = nota[i];
			} 

			if(menor_nota == -1.0){
				menor_nota = nota[i];
			}else if(nota[i] < menor_nota){
				menor_nota = nota[i];
			}

			//Contador de aprovados (alunos com nota maior ou igual a 7)
			if(nota[i] >= 7){
				cont_aprovados++;	
			}
		
			soma_vet += nota[i]; 

		}else{
			printf("Nota inválida. Tente novamente.\n");
			nota[i] = 0;
			i--;
		}
	}

	//Exibição das notas
	printf("\nEXIBIÇÃO DAS NOTAS DOS ALUNOS:\n\n");
	
	for(i = 0; i < 10; i++){
		if(nota[i] >= 0.0 && nota[i] <= 10.0){
			printf("|%.1f| ",nota[i]);
		}
	}

	//Media da turma
	media_turma = soma_vet / 10.0;
	printf("\n\nMÉDIA DA TURMA: %.2f\n\n",media_turma);

	//Quantidade de alunos aprovados
	printf("ALUNOS APROVADOS = %d\n",cont_aprovados);
	
	//Mostra alunos que ficaram acima da média da turma
	printf("\nNOTAS ACIMA DA MÉDIA: \n\n");
	
	for(i = 0; i < 10; i++){
		printf("|%.2f| ",nota[i]);
	}
	
	printf("\n\nMAIOR NOTA = %.1f\n",maior_nota);
	printf("MENOR_NOTA = %.1f\n",menor_nota);

	printf("\n\n");
	return 0;
}
