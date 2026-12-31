#include <stdio.h>
#include <math.h>

int main(){
    float vetor[10];
    int i;
    float media, soma = 0.0;
    float desvio = 0;
    float raiz;
    float divi;

    for(i = 0; i < 10; i++){
        scanf("%f",&vetor[i]);
        soma += vetor[i];
    }

    media = soma / 10.0;

    for(i = 0; i < 10; i++){
        desvio += pow((vetor[i] - media),2.0);
    }
    divi = desvio / 9.0;
    raiz = sqrt(divi);

    return 0;
}
