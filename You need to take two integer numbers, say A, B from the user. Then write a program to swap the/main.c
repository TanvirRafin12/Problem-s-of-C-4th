//task-4
#include <stdio.h>
#include <stdlib.h>

int main()
{
int A, B, temp;
printf("Enter A ");
scanf("%d", &A);
printf("Enter B ");
scanf("%d",&B);
temp = A;
A = B;
B = temp;
printf("After swapping: A=%d,B=%d\n",A,B);
return 0;
}
