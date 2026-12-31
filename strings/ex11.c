#include <stdio.h>
#include <string.h>

int main(){
    char str[100];
    int i;

    fgets(str, 100, stdin);

    for(i = 0; str[i] != '\n'; i++){
        if(str[i] != ' '){
            str[i] = str[i] + 3;
        }
    }

    fputs(str, stdout);

    return 0;
}
