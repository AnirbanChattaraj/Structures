//10. Use a pointer to structure to access and modify values.
#include<stdio.h>
int main(){
    struct example
    {
       int a;
       int b;
    };
    struct example e;
    e.a=10;
    e.b=20;
    printf("%d\n",e.a);
    struct example *p=&e;
    p->a=12;
    printf("%d",e.a);
    return 0;
}