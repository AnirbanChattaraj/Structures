//Create a structure Student with marks of 3 subjects.
//Calculate total and average for each student.
#include<stdio.h>
int main(){
    struct student{
        int physics;
        int chemistry;
        int biology;
    };
   struct student a,b,c;
   a.physics=50;
   a.chemistry=60;
   a.biology=80;
   b.physics=30;
   b.chemistry=30;
   b.biology=30;
   c.physics=50;
   c.chemistry=40;
   c.biology=80;
   printf("Total marks for student 1 is :%d and average marks is:%d\n",(a.biology+a.chemistry+a.physics),(a.biology+a.chemistry+a.physics)/3);
   printf("Total marks for student 2 is :%d and average marks is:%d\n",(b.biology+b.chemistry+b.physics),(b.biology+b.chemistry+b.physics)/3);
   printf("Total marks for student 3 is :%d and average marks is:%d\n",(c.biology+c.chemistry+c.physics),(c.biology+c.chemistry+c.physics)/3);
   return 0;
}