#include <stdio.h>
int fibonacchi(int a);
int fibonacchi(int a)
{
    if (a <= 1)
    {
        return a;
    }
    else
    {
        return fibonacchi(a - 1) + fibonacchi(a - 2);
    }
}

int main()
{

    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("%d ", fibonacchi(i));
    }

    return 0;
}