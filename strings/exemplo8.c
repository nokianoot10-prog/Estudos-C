#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
    char str[50];

    fgets(str,50,stdin);
    system("clear");
    fputs(str,stdout);


    return 0;
}
