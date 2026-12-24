#include <stdio.h>

struct employee
{
    int code;
    float salary;
};// semicolon is important 


int main(){
    struct employee e1;
    e1.code =451;
    struct employee *ptr;
    ptr = &e1;
    e1.code= 330;
    //now we can prinT structure elements using;
    printf("%d",(*ptr).code);
    return 0;
}
