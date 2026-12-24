#include <stdio.h>
int main(){
    int i=1;
    for(i;i<=9;i=i+1){
        int y=1;
        for(y;y<=i;y=y+1){
            printf("%d",i);
        }
        printf("\n");
    }
    return 0;
}