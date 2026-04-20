//13. Return a structure from a function
//(e.g., add two Time values and return result).
#include<stdio.h>

struct time
{
    int hours;
    int minutes;
    int seconds;
};

struct time addTime(struct time t1, struct time t2)
{
    struct time result;

    result.seconds = t1.seconds + t2.seconds;
    result.minutes = t1.minutes + t2.minutes;
    result.hours   = t1.hours + t2.hours;

    // handle carry
    if (result.seconds >= 60)
    {
        result.minutes += result.seconds / 60;
        result.seconds %= 60;
    }

    if (result.minutes >= 60)
    {
        result.hours += result.minutes / 60;
        result.minutes %= 60;
    }

    return result;   
}

int main(){
    struct time t1 = {2, 45, 50};
    struct time t2 = {1, 20, 30};

    struct time sum = addTime(t1, t2);

    printf("Result: %02d:%02d:%02d", sum.hours, sum.minutes, sum.seconds);

    return 0;
}