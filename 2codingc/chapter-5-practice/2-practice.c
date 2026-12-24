// Write a funcction to convert Celsius temperature into Fahrenheit.
#include <stdio.h>
float ctof(float);

float ctof(float c){
 return ((9*c)/5)+32;
}
int main(){
    float c=45;
printf("Celcius to Fahrenheit for %f is %f",ctof(c));
    return 0;
}
