#include <stdio.h>
    
    struct employee
    {
        int code;
        float salary;
    };// semicolon is important 





int main(){
    struct employee facebook[100];// an array of structure 
    //we casn acces the data using
    facebook[0].code=100;
    facebook[1].code=77;
    struct employee harry = {100,71.22,"harry"};
    printf("%d %f %s",harry.code,harry.salary,harry.name);
    
    return 0;
} 