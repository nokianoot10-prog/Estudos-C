#include <stdio.h>
#include <string.h>

int main(){
    char str1[100];
    char str2[100];

    fgets(str1, 100, stdin);
    setbuf(stdin, NULL);
    fgets(str2,100,stdin);

    strcpy(str2,str1);

    fputs(str1, stdout);
    fputs(str2,stdout);

    return 0;
}
