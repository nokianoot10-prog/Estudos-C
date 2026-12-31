#include <stdio.h>
#include <string.h>

int main(){
    char nome_mercadoria[100];
    float valor_mercadoria, desconto;

    printf("Digite o nome da mercadoria: ");
    fgets(nome_mercadoria, 100, stdin);

    printf("Digite o valor da mercadoria: ");
    scanf("%f",&valor_mercadoria);

    desconto = valor_mercadoria - (0.10 * valor_mercadoria);

    printf("Nome da mercadoria: %s\nValor da mercadora com desconto :R$%.2f\n",nome_mercadoria, desconto);

    return 0;
}
