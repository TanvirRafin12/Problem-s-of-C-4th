//task-10
#include <stdio.h>
#include <stdlib.h>

int main()
{
   int n,t,s=0,r;
    printf("Enter a number:");
    scanf("%d",&n);
    for (t=n;t;t/=10)
        {r=t%10; s+=r*r*r;}
    if (s==n)
    {
    printf ("armstrong number");
    } else {
    printf (" not armstrong number");
    }
    return 0;
}
