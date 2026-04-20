//Pass a structure to a function and modify its values (use pointer)
#include<stdio.h>
struct example
{
    int a;
};
void fun(struct example *s){
    s->a = 50;  
}

int main(){
    struct example z;
    z.a = 12;
    printf("Before: %d\n", z.a);
    fun(&z);  
    printf("After: %d\n", z.a);
    return 0;
}