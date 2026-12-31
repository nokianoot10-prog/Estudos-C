#include <stdio.h>

struct personagem{
    char nome[50];
    int HP;
};

int main(){
    struct personagem p = {"Derick",100};

    printf("Nome: %s\n",p.nome);
    printf("HP: %d\n",p.HP);



    return 0;
}
