#include <stdio.h>
#include <string.h>

int main(){
    char st[]="Harry";


    //printf("%d",strlen(st));
    char target[30];
    strcpy(target,st);// target now contains "Harry"
    printf("%s %s",st,target);
    return 0;
}

//strcat
//strcmp
//strcpy