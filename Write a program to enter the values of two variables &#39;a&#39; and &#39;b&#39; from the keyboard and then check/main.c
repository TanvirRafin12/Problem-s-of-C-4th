//task-4
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b;
    printf("Enter a: ");
    scanf("%d",&a);
    printf("Enter b: ");
    scanf("%d",&b);

    if(a < 50 && a < b)
        printf("Both conditions are true\n");
    else
        printf("Both conditions are not true\n");
    return 0;

}
