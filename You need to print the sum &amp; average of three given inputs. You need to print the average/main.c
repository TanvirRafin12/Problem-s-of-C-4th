//task-1
#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a,b,c, sum,avg;
    printf("Enter a:");
    scanf("%f",&a);
    scanf("%f",&b);
    scanf("%f",&c);
    sum=a+b+c;
    avg=sum/3;
    printf("sum=%3f\n",sum);
    printf("Average=%3f\n",avg);
    return 0;
}
