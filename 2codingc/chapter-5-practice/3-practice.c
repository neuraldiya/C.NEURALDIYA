// Write a function to calculate force of attraction on body of mass 'm' exerted  by earth. Consider g=9.8m/square.

float force(float);

float force(float mass){
 return mass*9.8;
}
#include <stdio.h>
int main(){
     int m =45;
     printf("The value of force is %f\n",force(m));
    return 0;
}