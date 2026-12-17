#include<stdio.h>
#include<string.h>
int main(){
    struct person{
    char name[40];
    int salary;
    float age;
    };
struct person p1;
p1.age = 20.1;
p1.salary = 50000;
strcpy(p1.name,"Akshita yadav");

printf("%f\n",p1.age);
printf("%d \n",p1.salary);
printf("%s\n ",p1.name);

return 0;
}
