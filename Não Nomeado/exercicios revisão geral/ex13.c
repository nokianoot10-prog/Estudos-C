#include <stdio.h>

int main(){
	int vetor[10];
	int i, j, pesquisa, contador = 0;
	
    for(i = 0; i < 10; i++){
        vetor[i] = 0;
    }

	for(i = 0; i < 10; i++){
		printf("$Preenchendo o vetor: ");
		scanf("%d",&vetor[i]);

        pesquisa = vetor[i];

        //Pesquisa o valor
        for(j = 0; j < 10; j++){
            if(pesquisa == vetor[j]){
                contador++;
            }

            if(contador == 2){
                printf("O número já foi digitado. Tente novamente\n");
                vetor[i] = 0;
                j = 10;
                i--;
            }
        }
        contador = 0;
	}

    for(i = 0; i < 10; i++){
        printf("|%d|",vetor[i]);
    }

    printf("\n");
	
	return 0;
}
