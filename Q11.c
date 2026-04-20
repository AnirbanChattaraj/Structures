//Pass a structure to a function and print its details.
#include<stdio.h>
struct example
{
    int a;
};
void fun(struct example s){
    printf("%d",s.a);
    return ;
}
int main(){
    struct example z;
    z.a=12;
    fun(z);
    return 0;
}