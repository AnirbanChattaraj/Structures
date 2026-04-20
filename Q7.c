//Find the student with highest marks (no sorting, just logic).
#include<stdio.h>

int main(){
    struct student{
        int physics;
        int chemistry;
        int biology;
    };

    struct student arr[3] = {
        {50, 60, 80},
        {30, 30, 30},
        {50, 40, 80}
    };

    int max_total = 0;
    int max_index = 0;

    for (int i = 0; i < 3; i++)
    {
        int total = arr[i].physics + arr[i].chemistry + arr[i].biology;

        if (i == 0 || total > max_total)
        {
            max_total = total;
            max_index = i;
        }
    }

    printf("Student %d has highest marks: %d\n", max_index + 1, max_total);

    return 0;
}