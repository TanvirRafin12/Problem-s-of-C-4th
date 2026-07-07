//task-2
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b,q,r;
    printf("Enter A&B:");
    scanf("%d",&a);
    scanf("%d",&b);
    q=a/b;
    r=a%b;
    printf("Quotient=%d\n",q);
    printf("Remainder=%d\n",r);
    return 0;
}
