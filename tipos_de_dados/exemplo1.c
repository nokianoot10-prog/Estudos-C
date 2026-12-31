#include <stdio.h>
#include <string.h>

//Abaixo uma estrutura do tipo cadastro é criada
struct cadastro{
    char nome[50];
    int idade;
    char rua[50];
    int numero;
};

int main(){
    //Abaixo é declarado uma variável c do tipo cadastro
    struct cadastro c;
    
    //Abaixo é lido o nome do campo nome da estrutura
    printf("Seu nome: ");
    fgets(c.nome,50,stdin);
    setbuf(stdin,NULL);

    printf("Sua idade: ");
    scanf("%d",&c.idade);
    setbuf(stdin,NULL);

    printf("Sua rua: ");
    fgets(c.rua,50,stdin);
    setbuf(stdin,NULL);

    printf("Numero da sua casa: ");
    scanf("%d",&c.numero);

    printf("\nNome: %s",c.nome);
    printf("Idade: %d\n",c.idade);
    printf("Rua: %s",c.rua);
    printf("Numero: %d\n",c.numero);

    return 0;
}
