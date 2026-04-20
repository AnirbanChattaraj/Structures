//3. Define a structure Rectangle with length and width.
//Calculate area and perimeter.
#include<stdio.h>
int main(){
    struct rectangle{
        int length;
        int width;
        int total_area;
        int perimeter;
    };
    struct rectangle area;
    area.length=10;
    area.width=10;
    area.total_area=area.length*area.width;
    area.perimeter=2*(area.length+area.width);
    printf("Area of the rectangle is:%d\n",area.total_area);
    printf("Perimeter of the rectangle is:%d",area.perimeter);
    return 0;
}