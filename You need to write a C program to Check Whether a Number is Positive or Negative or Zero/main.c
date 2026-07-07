//task-3
//conditional statement
#include <stdio.h>
#include <stdlib.h>
/* syntax for 'if'
  if (expession) {
    body
  }
  */
int main()
{
    int n;
    printf ("enter a number:");
    scanf("%d", &n);
    if (n>0)
        printf("porsitive");
    else if (n<0)
        printf ("Negative");
    else
        ("Zero");
    return 0;
}
