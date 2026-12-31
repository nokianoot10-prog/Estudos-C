#include <stdio.h>
#include <string.h>

int main(){
    char str[10];
    int i, aux;
    char primeira_letra, ultima_letra;

    fgets(str,10,stdin);
    
    primeira_letra = str[0];
    aux = strlen(str);
    aux = aux - 2;

    //O i pula o 3 (valor da última letra)
    for(i = 0; i <= aux; i++){
        if(i == aux){
           ultima_letra = str[i]; 
        }
    }

    if(primeira_letra == ultima_letra){
        printf("É um palíndromo.\n");
    }else{
        printf("Não é um palíndromo\n");
    }

    return 0;
}
