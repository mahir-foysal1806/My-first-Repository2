#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, x, sum = 0;
    scanf("%d", &n);
    int arry[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arry[i]);
    }
    for (int i = 0; i < n; i++)
    {
        sum += arry[i];
        // sum += i;
    }
    printf("%d\n", abs(sum));
    return 0;
}