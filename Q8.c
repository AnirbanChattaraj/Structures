//Create a structure Complex and perform addition of two complex numbers.
#include<stdio.h>

int main(){
    struct complex{
        int real;
        int imag;
    };

    struct complex c1, c2, sum;
    c1.real = 2;
    c1.imag = 3;
    c2.real = 4;
    c2.imag = 5;
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("Sum = %d + %di", sum.real, sum.imag);

    return 0;
}