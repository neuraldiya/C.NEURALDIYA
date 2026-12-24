#include <stdio.h>
#include <string.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};// semicolon is important 

typedef struct employee Ep;

int main(){
  /* typedef int harry;
   // int a;
   harry a=88;
   printf("The value of a is %d \n",a);*/
   Ep e1,e2;
//    struct employee e1,e2;
   e1.code=4511;
   strcpy(e1.name,"Harry");
   e1.salary=54.44;

   printf("%d %f %s",e1.code,e1.salary,e1.name);

    return 0;
}


// int x =20;

// typedef int x;

// typedef int x;
// int main(){
//     x y =20;
//     printf("%d",y);
//     return 0;
// }

