#include<stdio.h>
    
float add(float a, float b){
    float sum = a+b;
    return sum;

}


float divide(float a, float b){
    float div = a/b;
    return div;
}

float multiply(float c, float d){
    float mul = c*d;
    return mul;
}

float subtract(float a, float b ){
    float subs = a-b;
    return subs;
}

void main(){
    float  x,y,z,t,a,b;
    printf("Enter the value of A :");
    scanf("%f",&a);
    printf("Enter the valur of B:");
    scanf("%f",&b);
    x = add(a,b);
    y = multiply(a,b);
    z = divide(a,b);
    t = subtract(a,b);
    printf("add: %f \n multiply: %f \nDivide: %f \n subtract: %f \n",x,y,z,t);


}