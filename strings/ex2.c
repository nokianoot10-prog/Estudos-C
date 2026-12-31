#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
    char str[10];
    int i, contador = 0;

    fgets(str,10,stdin);

    for(i = 0; str[i] != '\n'; i++){
        contador++;
    }
    system("clear");
    printf("Possuí %d caracteres\n",contador);

    return 0;
}
