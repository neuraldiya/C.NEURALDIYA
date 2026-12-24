#include <stdio.h>
int main(){
     
    int t=1;
    for(t;t<=9;t=t+1);{       
        int r=1;
        for(r;r<=5;r=r+1);{
            printf("%d",t);
        }
        printf("\n");
    }
    return 0;
}