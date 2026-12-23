#include <stdio.h>
void main(){
    float rad;
    printf("Enter the length of radius\n");
    scanf("%f",&rad);
    printf("the area of circle is %f sq.unit",3.14*rad*rad);
    //we can also use (const float pi=3.14)
    //Also #define PI 3.14------>PI*rad*rad

}