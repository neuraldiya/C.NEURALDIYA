#include <stdio.h>
int main(){
    int marks[5];
    printf("Enter marks of 5 student\n");

    //scanf("%d",&marks[0]);
    //scanf("%d",&marks[1]);
    //scanf("%d",&marks[2]);
    //scanf("%d",&marks[3]);
    //scanf("%d",&marks[4]);
    //printf("marks 0 marks 1 is %d %d",marks[0],marks[1]);
    for (int i =0;i<5;i++)
    {
        scanf("%d",&marks[i]);
    }
    return 0;
}

// int x[10];
// single value ---> int x;
// multipe value -> int x[];
// single address -> int *x;
// multipe addres -> int *x[]

// int x[4] = {1,2,3,5}; -> x[0] = 1, x[1]=2, x[2]=3,x[3]=5;
// -> index denotes single value of an array
// x[]