//task-9
#include <stdio.h>
#include <stdlib.h>

int main()
{
     int n, first, second_last, sum;
    printf("Enter a 5-digit number: ");
    scanf("%d", &n);
    first = n / 10000;
    second_last = (n / 10) % 10;
    sum = first + second_last;
    printf("%d + %d = %d\n", first, second_last, sum);
    return 0;

}
