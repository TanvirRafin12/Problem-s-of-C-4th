//Task-1
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, result;
    printf("Enter a 4-digit number: ");
    scanf("%d", &n);
    result = (n + 8) / 3;
    result = result % 5;
    printf("Result = %d\n", result);
    return 0;
}

