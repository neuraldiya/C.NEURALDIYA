#include <stdio.h>
int main(){
    FILE *fptr;
    fptr= fopen("harry_write.txt","w");
    int num = 432;
    fprintf(fptr,"%d ",num);
    fprintf(fptr,"%d ",2308423);
    fprintf(fptr,"%s","My name is root.");


    fclose(fptr);


    return 0;
}
