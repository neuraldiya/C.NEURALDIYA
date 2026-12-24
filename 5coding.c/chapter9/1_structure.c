#include <stdio.h>
#include <string.h>

// struct employee{
//     int code; //This declares a new user defined data type !
//     float salary ;
//     char name[10];
// };// semicolon is important

// int main(){
//     struct employee e1,e2;
//     e1.code =4133;
//     strcpy(e1.name = "Harry");
//     e1.salary = 54.44;

//     printf("%d %f %s", e1.code, e1.salary, e1.name);



//     return 0;
// }

//decleration -> struct variable_name

struct student{
    char name[20];
    int age;
    int roll;
    char section;
    float cgpa;
    int year;
    int walk;
};




void printStudent(struct student s){
    printf(
        "Name: %s, age: %d, roll: %d, section: %c, cgpa: %f, year: %d \n",
        s.name,s.age,s.roll,s.section,s.cgpa,s.year
    );
}
// now student is a structure -> object -> kind of datatype

int main(){
    struct student s1,s2;
    s1.age = 20;
    s1.cgpa = 8.6;
    s1.section = 'C';
    s1.roll = 202369;
    s1.year = 2018;
    strcpy(s1.name,"root");
    strcpy(s2.name,"boot");
    printStudent(s1);
    printStudent(s2);
    return 0;
}