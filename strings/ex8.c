#include <stdio.h>

int main(){
    char str[10];
    int i;

    fgets(str,10,stdin);

    for(i = 0; str[i] != '\n'; i++){
        str[i] = str[i] + 32;
    }

    fputs(str,stdout);

    return 0;
}
