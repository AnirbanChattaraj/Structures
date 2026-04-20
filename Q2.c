//Create an array of 3 Student structures and display all details.
#include<stdio.h>
#include<string.h>
int main(){
    struct student{
        char name[50];
        int roll;
        int age;
    };
    struct student arr[3];
    for (int i = 0; i < 3; i++)
    {
        printf("Enter name, roll, age:\n");
        getchar(); 
        fgets(arr[i].name, sizeof(arr[i].name), stdin);
        arr[i].name[strcspn(arr[i].name, "\n")] = '\0'; 
        scanf("%d", &arr[i].roll);
        scanf("%d", &arr[i].age);
    }
    for (int i = 0; i < 3; i++)
    {
        printf("\nStudent %d details:\n", i+1);
        printf("Name : %s\n", arr[i].name);
        printf("Roll : %d\n", arr[i].roll);
        printf("Age  : %d\n", arr[i].age);
    }
    return 0;
}