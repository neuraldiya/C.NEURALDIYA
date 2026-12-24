/*12345,
12345,
12345,
.....
*/

#include <stdio.h>
int main(){
    int i = 1;
    for(i;i<=9;i=i+1){
        int y=1;
        for(y;y<=9;y=y+1){
            printf("%d",y);
        }
        
        printf("\n");
        
    }
    return 0;
}
