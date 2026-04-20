//Define a structure Student with name, roll, marks.
#include<stdio.h>
#include<string.h>
int main(){
    struct student{
        char name[50];
        int roll;
        int age;
    };
    struct student a;
    strcpy(a.name,"Anirban Chattaraj");
    a.roll=1;
    a.age=20;
    struct student b;
    strcpy(b.name,"Riya Ghoshal");
    b.roll=2;
    b.age=30;
    printf("%s\n",a.name);
    printf("%d\n",a.roll);
    printf("%d\n",a.age);
    printf("%s\n",b.name);
    printf("%d\n",b.roll);
    printf("%d\n",b.age);
    
    return 0;
}