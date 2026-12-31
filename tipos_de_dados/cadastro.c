#include <stdio.h>

struct aluno{
    char nome[50];
    int idade;
    float nota_final;
};

int main(){
    struct aluno a;

    printf("Digite o seu nome: ");
    fgets(a.nome,50,stdin);

    printf("Digite a sua idade: ");
    scanf("%d",&a.idade);

    printf("Digite a sua nota final: ");
    scanf("%f",&a.nota_final);

    printf("Nome: %s",a.nome);
    printf("Idade: %d\n",a.idade);
    printf("Nota final: %.1f\n",a.nota_final);
    

    return 0;
}
