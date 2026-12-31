#include <stdio.h>

int main(){
    char str[10];
    int i, j;
    char aux;

    fgets(str, 10, stdin);

    for(i = 0; str[i] != '\n'; i++){
        for(j = 0; str[j + 1] != '\n'; j++){
            if(str[j] > str[j + 1]){
                aux = str[j + 1];
                str[j + 1] = str[j];
                str[j] = aux;
            }
        }
    }

    fputs(str, stdout);

    return 0;
}
