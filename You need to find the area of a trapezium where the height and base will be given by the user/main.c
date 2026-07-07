//task-7
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int A, B, HEIGHT;

printf("enter A:");

scanf("%d",&A);

printf("enter B:");

scanf("%d",&B);

printf("enter HEIGHT:");

scanf("%d",&HEIGHT);

float area=((A+B)*HEIGHT/2);

printf("Area of trapezium is %2f\n",area);
    return 0;
}
