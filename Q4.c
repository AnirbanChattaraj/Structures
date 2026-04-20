//Create a structure Time with hours, minutes, seconds.
//Display it in proper format.
#include<stdio.h>
int main(){
    struct time{
        int hours;
        int minutes;
        int seconds;
    };
    struct time a;
    a.hours=10;
    a.minutes=5;
    a.seconds=1;
    printf("%02d:%02d:%02d",a.hours,a.minutes,a.seconds);
    return 0;
}
