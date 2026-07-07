//task-7
#include <stdio.h>
#include <stdlib.h>

int main()
{
     int x, y, temp;
    printf("Enter x : ");
    scanf("%d",&x);
   printf("Enter Y : ");
   scanf("%d",&y);

    temp = x;
    x = y;
    y = temp;
    printf("After swap: x = %d, y = %d\n", x, y);
    return 0;

}
