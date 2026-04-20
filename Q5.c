//Create a structure Person with name and age.
//Print only those persons whose age > 18.
#include<stdio.h>
#include<string.h>
int main(){
    struct person{
        char name[50];
        int age;
    };
    struct person a, b, c;
    strcpy(a.name,"Anirban Chattaraj");
    a.age = 19;
    strcpy(b.name,"Ricky Ponting");
    b.age = 16;
    strcpy(c.name,"Ash");
    c.age = 26;
    if (a.age > 18)
        printf("Name: %s, Age: %d\n", a.name, a.age);
    if (b.age > 18)
        printf("Name: %s, Age: %d\n", b.name, b.age);
    if (c.age > 18)
        printf("Name: %s, Age: %d\n", c.name, c.age);
    return 0;
}