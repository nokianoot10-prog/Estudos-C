#include <stdio.h>

struct produto{
    char nome[50];
    int codigo;
    float preco;
};

int main(){
    struct produto p[3];
    int i;

    for(i = 0; i < 3; i++){ 
       printf("Digite o nome do produto: ");
       fgets(p[i].nome, 50, stdin);
       setbuf(stdin,NULL);

       printf("Digite o código do produto: ");
       scanf("%d",&p[i].codigo);
       setbuf(stdin,NULL);

       printf("Digite o preço do produto: ");
       scanf("%f",&p[i].preco);
       setbuf(stdin,NULL);
    }    

    for(i = 0; i < 3; i++){
        printf("Nome do produto: %s",p[i].nome);
        printf("Código do produto: %d\n",p[i].codigo);
        printf("Valor do poduto: %.1f\n",p[i].preco);
    }

    return 0;
}
