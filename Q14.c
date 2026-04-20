// Use typedef to simplify structure declaration and usage.
#include<stdio.h>
int main(){
    typedef struct example
    {
        int a;
    }ez;
    ez x;
    x.a=20;
    printf("%d",x.a);
    return 0;
}