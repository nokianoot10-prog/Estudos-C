#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
    char str[10];
    int i;

    fgets(str,10,stdin);

    for(i = 0; i < 4; i++){
        printf("%c\n",str[i]);
    }

    return 0;
}
